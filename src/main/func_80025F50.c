#include "common.h"

typedef struct P { struct P *next; struct P *prev; struct P *f8; s16 fC; } P;
s32 func_8002D640(s32);
void func_80025F74(P *);

void func_80025F50(P *a, P *b) {
    a->next = b->next;
    a->prev = b;
    if (b->next != 0) {
        b->next->prev = a;
    }
    b->next = a;
}

