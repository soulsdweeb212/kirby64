#include "common.h"

typedef struct Q { u8 p0[0x88]; s32 f88; } Q;
typedef struct S { s32 p0; s32 p4; Q *p8; } S;
typedef struct En { s32 p0; s32 p4; s16 p8; } En;
typedef struct A { u8 p0[0x28]; s32 f28; } A;
typedef struct Nd { struct Nd *next; s32 f4; s32 f8; s16 fC; s16 pE; s32 f10; } Nd;
typedef struct Hd { u8 p0[0x58]; Nd *list; } Hd;
extern A *D_8003FB14;
extern En *func_80029908();
extern void func_80027520();
extern void func_80025F74();
extern void func_80025F50();

void func_8002AA70(S *o) {
    En *t;
    if (o->p8 != NULL) {
        t = func_80029908();
        if (t != NULL) {
            t->p4 = D_8003FB14->f28 + o->p8->f88;
            t->p8 = 0xF;
            t->p0 = 0;
            func_80027520(o->p8, 3, t, o);
        }
    }
}

u8 func_8002B40C(Hd *h, s32 a, s32 b) {
    Nd *n;
    s32 sum = 0;
    u8 r = 1;
    for (n = h->list; n != NULL; n = n->next) {
        Nd *next = n->next;
        s32 sz = n->f8;
        sum += sz;
        if (n->fC == 5 && a == n->f10) {
            if (b < sum) {
                if (next != NULL) next->f8 += sz;
                func_80025F74(n, n);
                func_80025F50(n, (u8 *)h + 0x50);
                r = 1;
            } else {
                r = 0;
            }
            break;
        }
    }
    return r;
}
