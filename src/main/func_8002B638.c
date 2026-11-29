#include "common.h"

typedef struct Q { u8 p0[0x14]; f32 f14; } Q;
typedef struct O { u8 p0[0x18]; Q *q18; u8 p1c[0x10]; s32 f2C; } O;
typedef struct Ev { u8 p0[8]; u8 b8; u8 b9; } Ev;
typedef struct Msg { u8 p0[7]; u8 hi; u8 mid; u8 lo; } Msg;

void func_8002B524(Ev *e, O *o) {
    Msg *m = (Msg *)((u8 *)e + 4);
    if (e->b8 == 0xFF && e->b9 == 0x51) {
        s32 v = (m->hi << 16) | (m->mid << 8) | m->lo;
        Q *q = o->q18;
        f32 f = (f32)v;
        if (q != NULL) {
            o->f2C = (s32)(f * q->f14);
        } else {
            o->f2C = 0x1E8;
        }
    }
}

typedef struct Lk { struct Lk *next; u8 p4[0x2D]; u8 b31; u8 b32; u8 p33[2]; u8 b35; } Lk;
typedef struct Ow2 { u8 p0[0x6C]; Lk *head; Lk *tail; Lk *free; } Ow2;

Lk *func_8002B638(Ow2 *o, u8 a, u8 b) {
    Lk *p;
    for (p = o->head; p != NULL; p = p->next) {
        if (p->b32 == a && p->b31 == b && p->b35 != 3 && p->b35 != 4) {
            return p;
        }
    }
    return NULL;
}
