#include "common.h"

typedef struct P { struct P *next; struct P *prev; struct P *f8; s16 fC; } P;
s32 func_8002D640(s32);
void func_80025F74(P *);

void func_80025FA4(P *arg0, s16 arg1) {
    s32 pad[4];
    s32 t;
    P *n;
    P *nx;
    t = func_8002D640(1);
    n = arg0->f8;
    if (n != 0) {
        do {
            nx = n->next;
            if (arg1 == n->fC) {
                if (nx != 0) {
                    nx->f8 = (P *)((s32)nx->f8 + (s32)n->f8);
                }
                func_80025F74(n);
                n->next = arg0->next;
                n->prev = arg0;
                if (arg0->next != 0) {
                    arg0->next->prev = n;
                }
                arg0->next = n;
            }
            n = nx;
        } while (nx != 0);
    }
    func_8002D640(t);
}
