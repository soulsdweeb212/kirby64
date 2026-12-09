#include "common.h"

typedef struct {
    u16 state;
    u16 retraceCount;
    void *framep;
    void *modep;
    u32 control;
    void *msgq;
    void *msg;
} ViCtx_80038B00;

typedef struct {
    s32 active;
    void *thread;
    void *cmdQueue;
    void *evtQueue;
} Mgr_80038B00;

typedef struct {
    u16 type;
    u8 pri;
    u8 status;
    void *retQueue;
} MsgHdr_80038B00;

ViCtx_80038B00 *func_80038C90(void);
s32 func_8002D500(void *, void *, s32);
s32 func_8002D2F0(void *, void *, s32);
u32 func_800314D0(void);
void func_8003472C(void);
void func_800354E0(void);
extern u64 D_8009A200;
extern u32 D_8009A208;
extern u32 D_8009A20C;

void func_80038B00(void *arg) {
    ViCtx_80038B00 *vc;
    Mgr_80038B00 *mgr;
    MsgHdr_80038B00 *mb;
    static u16 D_8009B4F0;
    u32 first;
    u32 count;

    mb = NULL;
    first = 0;
    vc = func_80038C90();
    D_8009B4F0 = vc->retraceCount;
    if (D_8009B4F0 == 0) {
        D_8009B4F0 = 1;
    }
    mgr = (Mgr_80038B00 *)arg;
    while (1) {
        func_8002D500(mgr->evtQueue, &mb, 1);
        switch (mb->type) {
        case 13:
            func_800354E0();
            D_8009B4F0--;
            if (D_8009B4F0 == 0) {
                vc = func_80038C90();
                if (vc->msgq != NULL) {
                    func_8002D2F0(vc->msgq, vc->msg, 0);
                }
                D_8009B4F0 = vc->retraceCount;
            }
            D_8009A20C++;
            if (first) {
                count = func_800314D0();
                D_8009A200 = count;
                first = 0;
            }
            count = D_8009A208;
            D_8009A208 = func_800314D0();
            count = D_8009A208 - count;
            D_8009A200 = D_8009A200 + count;
            break;
        case 14:
            func_8003472C();
            break;
        }
    }
}
