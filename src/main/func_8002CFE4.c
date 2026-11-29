#include "common.h"

s32 func_8002FFA0(s32);
s32 func_80033D30(void);
extern s32 D_A4040000;
extern s32 D_A4040004;
extern s32 D_A4040008;
extern s32 D_A404000C;

s32 func_80030450(s32 dir, s32 devAddr, s32 dramAddr, s32 size) {
    if (func_80033D30()) {
        return -1;
    }
    D_A4040000 = devAddr;
    D_A4040004 = func_8002FFA0(dramAddr);
    if (dir == 0) {
        D_A404000C = size - 1;
    } else {
        D_A4040008 = size - 1;
    }
    return 0;
}

void func_8002F640(u8 *, s32);
void func_80032BD4(s32 arg0) {
    u8 sp1F;
    func_8002F640(&sp1F, arg0);
}

typedef struct { s32 p0; s32 p4; s16 p8; s16 pa; s32 pC; } Ent;
typedef struct { u8 pad[0x28]; s32 f28; } G;
typedef struct { u8 pad[0x88]; s32 f88; } Q;
typedef struct { s32 p0; s32 p4; Q *p8; } S2;
extern G *D_8003FB14;
Ent *func_80029908();
void func_80027520();

void func_8002CFE4(S2 *arg0, u8 arg1) {
    Ent *t;
    if (arg0->p8 != NULL) {
        t = func_80029908();
        if (t != NULL) {
            t->p4 = D_8003FB14->f28 + arg0->p8->f88;
            t->p8 = 0x10;
            if (arg1 < 0) {
                t->pC = -arg1;
            } else {
                t->pC = arg1;
            }
            t->p0 = 0;
            func_80027520(arg0->p8, 3, t, arg0);
        }
    }
}

typedef struct MQThread { struct MQThread *next; } MQThread;
typedef struct { MQThread *mtq; MQThread *fq; s32 valid; s32 first; s32 count; void *msg; } MQ2;
extern MQThread D_8003FB50;
void func_80033AE0(MQ2 *mq, void *msg, s32 count) {
    mq->mtq = &D_8003FB50;
    mq->fq = &D_8003FB50;
    mq->valid = 0;
    mq->first = 0;
    mq->count = count;
    mq->msg = msg;
}
