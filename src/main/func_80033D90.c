#include "common.h"

typedef struct Th { struct Th *next; char p[0xC]; s16 state; } Th;
typedef struct { Th *q; Th *fq; s32 count; s32 first; s32 max; s32 *msg; } MQ;
extern Th *D_8003FB60;
extern s32 func_80035360(void);
extern void func_80035380(s32);
extern void func_8002E58C(Th **);
extern Th *func_8002E6D4(MQ *);
extern void func_80038CD0(Th *);

s32 func_80033D90(MQ *mq, s32 msg, s32 flag) {
    register s32 mask;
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
    mq->first = (mq->first + mq->max - 1) % mq->max;
    mq->msg[mq->first] = msg;
    mq->count++;
    if (mq->q->next != NULL) {
        t = func_8002E6D4(mq);
        func_80038CD0(t);
    }
    func_80035380(mask);
    return 0;
}
