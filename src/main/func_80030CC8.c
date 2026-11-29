#include "common.h"

typedef struct { s32 m[4][4]; } Mtx;

void func_80030CC8(f32 mf[4][4], Mtx *m) {
    s32 i, j;
    u32 e1, e2;
    u32 *ai, *af;
    s32 q1, q2;

    ai = (u32 *)&m->m[0][0];
    af = (u32 *)&m->m[2][0];
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 2; j++) {
            e1 = (*ai & 0xFFFF0000) | ((*af >> 16) & 0xFFFF);
            e2 = ((*(ai++) << 16) & 0xFFFF0000) | (*(af++) & 0xFFFF);
            q1 = *((s32 *)&e1);
            q2 = *((s32 *)&e2);
            mf[i][j * 2] = (f32)q1 * (1.0f / 65536.0f);
            mf[i][j * 2 + 1] = (f32)q2 * (1.0f / 65536.0f);
        }
    }
}

typedef struct { void *messageQueue; void *message; } EventState;
extern EventState D_8009A0E0[];
s32 func_80035360(void);
void func_80035380(s32);

void func_80032AB0(s32 e, void *mq, void *m) {
    register s32 saveMask = func_80035360();
    EventState *es;

    es = &D_8009A0E0[e];
    es->messageQueue = mq;
    es->message = m;
    func_80035380(saveMask);
}

extern u8 D_80098AB0[];
extern u8 D_80098AF0;
void func_8002F460(void);
void func_8002F4A4(void);
void func_8002F710(s32);
s32 func_800304E0(s32, void *);
s32 func_8002D500(void *, void *, s32);

s32 func_80032B50(void *mq) {
    s32 ret = 0;

    func_8002F460();
    if (D_80098AF0 != 0) {
        func_8002F710(0);
        ret = func_800304E0(1, D_80098AB0);
        func_8002D500(mq, 0, 1);
    }
    ret = func_800304E0(0, D_80098AB0);
    D_80098AF0 = 0;
    func_8002F4A4();
    return ret;
}
