#include "common.h"

typedef struct P { struct P *next; struct P *prev; struct P *f8; s16 fC; } P;
s32 func_8002D640(s32);
void func_80025F74(P *);
void func_80035010(void *, s16 *, s32);

P *func_800261B0(P *arg0, s16 *arg1) {
    P *n;
    P *r;
    s32 t;

    t = func_8002D640(1);
    n = arg0->f8;
    if (n != NULL) {
        func_80025F74(n);
        func_80035010(&n->fC, arg1, 0x10);
        n->next = arg0->next;
        n->prev = arg0;
        if (arg0->next != NULL) {
            arg0->next->prev = n;
        }
        arg0->next = n;
        r = n->f8;
    } else {
        *arg1 = -1;
        r = NULL;
    }
    func_8002D640(t);
    return r;
}
