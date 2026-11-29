#include "common.h"

typedef struct {
    s32 active;
    void *thread;
    void *cmdQueue;
    void *evtQueue;
    void *acsQueue;
    void *dma;
    void *edma;
} Mgr_80038980;

typedef struct {
    u16 type;
    u8 pri;
    u8 status;
    void *retQueue;
} MsgHdr_80038980;

void func_8002FBE0(void *, s32, void *, void *, void *, s32);
void func_80032AB0(s32, void *, void *);
void func_80033AE0(void *, void *, s32);
void func_80033EE0(void *, s32);
s32 func_80033FC0(void *);
void func_800346A0(void);
s32 func_80035360(void);
void func_80035380(s32);
void func_800353A0(void);
void func_80038CD0(void *);
void func_80038B00(void *);
extern Mgr_80038980 D_8003FE50;
extern s32 D_8003FE6C;
extern u8 D_8009A2E0[];
extern u8 D_8009B490[];
extern u8 D_8009B4A8[];
extern MsgHdr_80038980 D_8009B4C0;
extern MsgHdr_80038980 D_8009B4D8;

void func_80038980(s32 pri) {
    s32 savedMask;
    s32 oldPri;
    s32 myPri;

    if (D_8003FE50.active == 0) {
        func_800346A0();
        D_8003FE6C = 0;
        func_80033AE0(D_8009B490, D_8009B4A8, 5);
        D_8009B4C0.type = 0xD;
        D_8009B4C0.pri = 0;
        D_8009B4C0.retQueue = NULL;
        D_8009B4D8.type = 0xE;
        D_8009B4D8.pri = 0;
        D_8009B4D8.retQueue = NULL;
        func_80032AB0(7, D_8009B490, &D_8009B4C0);
        func_80032AB0(3, D_8009B490, &D_8009B4D8);
        oldPri = -1;
        myPri = func_80033FC0(NULL);
        if (myPri < pri) {
            oldPri = myPri;
            func_80033EE0(NULL, pri);
        }
        savedMask = func_80035360();
        D_8003FE50.active = 1;
        D_8003FE50.thread = D_8009A2E0;
        D_8003FE50.cmdQueue = D_8009B490;
        D_8003FE50.evtQueue = D_8009B490;
        D_8003FE50.acsQueue = NULL;
        D_8003FE50.dma = NULL;
        D_8003FE50.edma = NULL;
        func_8002FBE0(D_8009A2E0, 0, func_80038B00, &D_8003FE50, D_8009A2E0 + 0x11B0, pri);
        func_800353A0();
        func_80038CD0(D_8009A2E0);
        func_80035380(savedMask);
        if (oldPri != -1) {
            func_80033EE0(NULL, oldPri);
        }
    }
}
