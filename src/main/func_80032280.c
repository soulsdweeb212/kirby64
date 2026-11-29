#include "common.h"

typedef struct {
    s32 active;
    void *thread;
    void *cmdQueue;
    void *evtQueue;
    void *acsQueue;
    void *dma;
    void *edma;
} PiMgr_80032280;

void func_8002FBE0(void *, s32, void *, void *, void *, s32);
void func_800323FC(void);
void func_80032470(void);
void func_80032AB0(s32, void *, s32);
void func_80033AE0(void *, void *, s32);
void func_80033EE0(void *, s32);
s32 func_80033FC0(void *);
s32 func_80035360(void);
void func_80035380(s32);
void func_80038CD0(void *);
s32 osEPiRawStartDma();
s32 func_800329D0();
void func_80032540(void *);
extern PiMgr_80032280 D_8003FBC0;
extern s32 D_8003FBF0;
extern u8 D_80098EF0[];
extern u8 D_8009A0A0[];
extern u8 D_8009A0B8[];
extern u8 D_8009A0C8[];

void func_80032280(s32 pri, void *cmdQ, void *cmdBuf, s32 cmdMsgCnt) {
    s32 savedMask;
    s32 oldPri;
    s32 myPri;

    if (D_8003FBC0.active == 0) {
        func_800323FC();
        func_80033AE0(cmdQ, cmdBuf, cmdMsgCnt);
        func_80033AE0(D_8009A0A0, D_8009A0B8, 1);
        if (D_8003FBF0 == 0) {
            func_80032470();
        }
        func_80032AB0(8, D_8009A0A0, 0x22222222);
        oldPri = -1;
        myPri = func_80033FC0(NULL);
        if (myPri < pri) {
            oldPri = myPri;
            func_80033EE0(NULL, pri);
        }
        savedMask = func_80035360();
        D_8003FBC0.active = 1;
        D_8003FBC0.thread = D_80098EF0;
        D_8003FBC0.cmdQueue = cmdQ;
        D_8003FBC0.evtQueue = D_8009A0A0;
        D_8003FBC0.acsQueue = D_8009A0C8;
        D_8003FBC0.dma = func_800329D0;
        D_8003FBC0.edma = osEPiRawStartDma;
        func_8002FBE0(D_80098EF0, 0, func_80032540, &D_8003FBC0, D_8009A0A0, pri);
        func_80038CD0(D_80098EF0);
        func_80035380(savedMask);
        if (oldPri != -1) {
            func_80033EE0(NULL, oldPri);
        }
    }
}
