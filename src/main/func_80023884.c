#include "common.h"

typedef struct T { u8 p[0x84]; s32 f84; } T;
typedef struct N { struct N *next; u8 p4[8]; T *f0C; u8 p10[0xF]; u8 b1F; u8 p20[10]; u8 b2A; u8 b2B; } N;
typedef struct G { u8 p0[0x3C]; N *f3C; N *f40; u8 p44[0x18]; N *f5C; N *f60; } G;
extern G D_800978E0;
s32 func_8002D640(s32);

void func_80023884(void) {
    T *t;
    N *p;
    N *next;
    N *prev;
    N *q;
    N *qnext;
    N *qprev;
    s32 a3;
    a3 = func_8002D640(1);
    prev = 0;
    for (p = D_800978E0.f3C; p != 0; p = next) {
        next = p->next;
        if (p->b2B & 0x80) {
            if (prev != 0) prev->next = p->next;
            else D_800978E0.f3C = p->next;
            if (p->b2A == 1 && (t = p->f0C) != 0) {
                t->f84 = 0;
            }
            p->next = D_800978E0.f5C;
            D_800978E0.f5C = p;
        } else {
            prev = p;
        }
    }
    qprev = 0;
    for (q = D_800978E0.f40; q != 0; q = qnext) {
        qnext = q->next;
        if (q->b1F & 0x80) {
            if (qprev != 0) qprev->next = q->next;
            else D_800978E0.f40 = q->next;
            q->next = D_800978E0.f60;
            D_800978E0.f60 = q;
        } else {
            qprev = q;
        }
    }
    func_8002D640(a3);
}
