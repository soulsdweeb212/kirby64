#include "common.h"

typedef struct T { struct T *next; struct T *prev; u64 interval; u64 value; void *mq; void *msg; } T;
extern T *D_8003FC50;
u64 D_8009A200;
u32 D_8009A208;
u32 D_8009A20C;

void func_800346A0(void) {
    D_8009A200 = 0;
    D_8009A208 = 0;
    D_8009A20C = 0;
    D_8003FC50->prev = D_8003FC50;
    D_8003FC50->next = D_8003FC50->prev;
    D_8003FC50->value = 0;
    D_8003FC50->interval = D_8003FC50->value;
    D_8003FC50->mq = 0;
    D_8003FC50->msg = 0;
}
