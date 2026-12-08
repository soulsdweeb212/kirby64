#include "common.h"

typedef struct T { struct T *next; struct T *prev; u64 interval; u64 value; void *mq; s32 msg; } T;
extern T *D_8003FC50;
extern u32 func_80035360(void);
extern void func_80035380(u32);

u64 func_80034918(T *t) {
    T *timep;
    u64 tim;
    u32 saveMask;

    saveMask = func_80035360();
    for (timep = D_8003FC50->next, tim = t->value; timep != D_8003FC50 && tim > timep->value; tim -= timep->value, timep = timep->next) {
    }
    t->value = tim;
    if (timep != D_8003FC50) {
        timep->value -= tim;
    }
    t->next = timep;
    t->prev = timep->prev;
    timep->prev->next = t;
    timep->prev = t;
    func_80035380(saveMask);
    return tim;
}
