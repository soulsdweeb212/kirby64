#include "common.h"

typedef struct {
    s32 type;
    s32 msg;
    void *mq;
    s32 arg0;
    s32 arg1;
} ContReq;
typedef struct {
    u16 button;
    u16 pressed;
    u16 pressedAcc;
    u16 repeat;
    u16 repeatAcc;
    u16 released;
    u16 releasedAcc;
    s8 stick_x;
    s8 stick_y;
    s32 repeatDelay;
    s32 repeatRate;
    s32 repeatTimer;
    u8 err;
    u8 status;
    u8 q[2];
} Controller;
typedef struct {
    u8 p[0x68];
} C;
extern s32 D_80048CDC;
extern u8 D_80048DA0[];
/* defined here (as in func_8001479C.c): IDO only shares the %hi of two
   fields in one 8-byte chunk ($at reuse) for a symbol it knows the alignment of */
Controller D_80048EA0[4];
extern s32 D_80048F48;
extern ContReq *D_80048F4C;
extern s32 D_80048F50;
extern s32 D_80048F54;
extern C D_800490F0[];
void func_80003FDC(void);
void func_800041A0(void);
void func_80004810(ContReq *);
void func_80004DC8(ContReq *);
s32 func_8002D2F0(void *, s32, s32);
s32 func_8002F040(C *, s32);
s32 func_8002F2B4(void *, C *, s32);

void func_80004E98(ContReq *req) {
    s32 i;
    C *p;

    switch (req->type) {
    case 1:
        func_80003FDC();
        func_800041A0();
        if (req->mq != NULL) {
            func_8002D2F0(req->mq, req->msg, 0);
        }
        return;
    case 2:
        if (D_80048F48 != 0) {
            func_800041A0();
            if (req->mq != NULL) {
                func_8002D2F0(req->mq, req->msg, 0);
            }
            return;
        }
        D_80048F4C = req;
        return;
    case 3:
        for (i = 0; i < 4; i++) {
            D_80048EA0[i].repeatDelay = req->arg0;
            D_80048EA0[i].repeatRate = req->arg1;
        }
        if (req->mq != NULL) {
            func_8002D2F0(req->mq, req->msg, 0);
        }
        return;
    case 4:
        D_80048F50 = req->arg0;
        if (req->mq != NULL) {
            func_8002D2F0(req->mq, req->msg, 0);
        }
        return;
    case 6:
        D_80048F54 = req->arg0;
        if (req->mq != NULL) {
            func_8002D2F0(req->mq, req->msg, 0);
        }
        return;
    case 5:
        if (D_80048EA0[req->arg0].err == 0 && (D_80048EA0[req->arg0].status & 1)) {
            i = req->arg0;
            switch (req->arg1) {
            case 0:
                func_8002F2B4(D_80048DA0, &D_800490F0[i], i);
                break;
            case 1:
                if (D_80048CDC == 0) {
                    func_8002F040(&D_800490F0[i], 1);
                }
                break;
            case 2:
                p = &D_800490F0[i];
                func_8002F040(p, 0);
                func_8002F040(p, 0);
                func_8002F040(p, 0);
                break;
            }
        }
        if (req->mq != NULL) {
            func_8002D2F0(req->mq, req->msg, 0);
        }
        return;
    case 10:
        if (D_80048EA0[req->arg0].err == 0 && (D_80048EA0[req->arg0].status & 1)) {
            func_80004810(req);
        }
        if (req->mq != NULL) {
            func_8002D2F0(req->mq, req->msg, 0);
        }
        return;
    case 11:
        func_80004DC8(req);
        if (req->mq != NULL) {
            func_8002D2F0(req->mq, req->msg, 0);
        }
        return;
    }
}
