#include "common.h"

typedef struct Th { struct Th *next; char p[0xC]; s16 state; } Th;
typedef struct { Th *q; Th *fq; s32 count; s32 first; s32 max; s32 *msg; } MQ;
extern Th *D_8003FB60;
extern s32 func_80035360(void);
extern void func_80035380(s32);
extern void func_8002E58C(Th **);
extern Th *func_8002E6D4(Th **);
extern void func_80038CD0(Th *);

s32 func_8002D2F0(MQ *mq, s32 msg, s32 flag) {
    register s32 mask;
    register s32 idx;
    register Th *t;

    mask = func_80035360();
    while (mq->count >= mq->max) {
        if (flag == 1) {
            D_8003FB60->state = 8;
            func_8002E58C(&mq->fq);
        } else {
            func_80035380(mask);
            return -1;
        }
    }
    idx = (mq->first + mq->count) % mq->max;
    mq->msg[idx] = msg;
    mq->count++;
    if (mq->q->next != NULL) {
        t = func_8002E6D4(&mq->q);
        func_80038CD0(t);
    }
    func_80035380(mask);
    return 0;
}
