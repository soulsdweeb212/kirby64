#include "common.h"

typedef struct Src { u8 a; u8 p1; u8 b; u8 p3[9]; s16 h; } Src;
typedef struct Ent { Src *src; s16 h4; s16 p6; u8 b8; u8 p9[8]; u8 b11; u8 p12[6]; } Ent;
typedef struct Own { u8 p0[0x68]; Ent *tab; } Own;

void func_8002B59C(Own *o, Src *s, s32 i) {
    o->tab[i].src = s;
    o->tab[i].b8 = s->b;
    o->tab[i].h4 = s->h;
    o->tab[i].b11 = s->a;
}

typedef struct Q { u8 p0[0x14]; f32 f14; } Q;
typedef struct O { u8 p0[0x18]; Q *q18; u8 p1c[0x10]; s32 f2C; } O;
typedef struct Ev { u8 p0[8]; u8 b8; u8 b9; u8 pA; u8 bB; u8 bC; u8 bD; } Ev;

void func_8002B524(Ev *e, O *o) {
    if (e->b8 == 0xFF && e->b9 == 0x51) {
        s32 v = (e->bB << 16) | (e->bC << 8) | e->bD;
        Q *q = o->q18;
        if (q != NULL) {
            o->f2C = (s32)((f32)v * q->f14);
        } else {
            o->f2C = 0x1E8;
        }
    }
}

typedef struct Lk { struct Lk *next; u8 p4[0x2D]; u8 b31; u8 b32; u8 p33[2]; u8 b35; } Lk;
typedef struct Ow2 { u8 p0[0x6C]; Lk *head; Lk *tail; Lk *free; } Ow2;

Lk *func_8002B638(Ow2 *o, s32 a, s32 b) {
    Lk *p;
    for (p = o->head; p != NULL; p = p->next) {
        if ((a & 0xFF) == p->b32 && (b & 0xFF) == p->b31 && p->b35 != 3 && p->b35 != 4) {
            return p;
        }
    }
    return NULL;
}

void func_8002B4B4(Ow2 *o, Lk *x) {
    Lk *prev = NULL;
    Lk *p;
    Lk *t = x - 1;
    for (p = o->head; p != NULL; prev = p, p = p->next) {
        if (p == (Lk *)((u8 *)x - 4)) {
            if (prev != NULL) {
                prev->next = p->next;
            } else {
                o->head = p->next;
            }
            if (p == o->tail) {
                o->tail = prev;
            }
            p->next = o->free;
            o->free = p;
            return;
        }
    }
}
