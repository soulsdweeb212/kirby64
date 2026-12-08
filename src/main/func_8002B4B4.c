#include "common.h"

typedef struct Q { u8 p0[0x14]; f32 f14; } Q;
typedef struct O { u8 p0[0x18]; Q *q18; u8 p1c[0x10]; s32 f2C; } O;
typedef struct Ev { u8 p0[8]; u8 b8; u8 b9; } Ev;

void func_8002B524(Ev *e, O *o);

typedef struct Lk { struct Lk *next; u8 p4[0x2D]; u8 b31; u8 b32; u8 p33[2]; u8 b35; } Lk;
typedef struct Ow2 { u8 p0[0x6C]; Lk *head; Lk *tail; Lk *free; } Ow2;

Lk *func_8002B638(Ow2 *o, u8 a, u8 b);

void func_8002B4B4(Ow2 *o, Lk *x) {
    Lk *prev = NULL;
    Lk *p = o->head;
    Lk *t = (Lk *)((u8 *)x - 4);
    if (p != NULL) {
        do {
            if (p == t) {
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
            prev = p;
            p = p->next;
        } while (p != NULL);
    }
}
