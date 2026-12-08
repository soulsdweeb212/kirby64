#include "common.h"

typedef struct Th { struct Th *next; s32 pri; struct Th **queue; struct Th *tlnext; u16 state; } Th;
typedef struct { Th *mtqueue; Th *fullqueue; s32 validCount; s32 first; s32 msgCount; void **msg; } MQ;
extern Th *D_8003FB60;
extern u32 func_80035360(void);
extern void func_80035380(u32);
extern void func_8002E58C(Th **);
extern Th *func_8002E6D4(Th **);
extern void func_80038CD0(Th *);

s32 func_8002D500(MQ *mq, void **msg, s32 flag) {
    register u32 saveMask;
    register Th *s1;

    saveMask = func_80035360();
    while (mq->validCount == 0) {
        if (flag == 0) {
            func_80035380(saveMask);
            return -1;
        }
        D_8003FB60->state = 8;
        func_8002E58C(&mq->mtqueue);
    }
    if (msg != NULL) {
        *msg = mq->msg[mq->first];
    }
    mq->first = (mq->first + 1) % mq->msgCount;
    mq->validCount--;
    if (mq->fullqueue->next != NULL) {
        s1 = func_8002E6D4(&mq->fullqueue);
        func_80038CD0(s1);
    }
    func_80035380(saveMask);
    return 0;
}
