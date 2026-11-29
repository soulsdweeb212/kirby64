#include "common.h"

typedef struct N { struct N *next; s32 p4; s32 val; s16 type; s16 pe; void *tgt; void *arg; } N;
typedef struct { u8 p[0x24]; s32 w24; u8 p2[0xC]; } T0;
typedef struct { u8 p[0x30]; u8 b30; u8 pad[2]; u8 b33; u8 b34; } T1;
typedef union { T0 a; T1 b; } T;
typedef struct { u8 p[0x10]; T *t; } U;
typedef struct { u8 p[0x1C]; s32 w1c; u8 p2[0x30]; s32 pool[2]; N *head; } O;
typedef struct { s16 a; s16 pad; void *b; } M;
typedef struct { s32 q[3]; M m; s32 r; } MM;
void func_80025F50(N *, void *);
void func_80025F74(N *);
void func_80026060(void *, M *, s32);
void func_8002C990(void *, s32);
void func_8002D250(void *, s32, s32);

void func_8002B2E8(O *arg0, U *arg1, s32 arg2) {
    T *t = arg1->t;
    MM mm;
    N *n;
    if (t->b.b34 == 0) {
        for (n = arg0->head; n != 0; ) {
            N *next = n->next;
            if (n->type == 6 && (void *)arg1 == n->tgt) {
                if (next != 0) {
                    next->val += n->val;
                }
                func_80025F74(n);
                func_80025F50(n, &arg0->pool);
            }
            n = next;
        }
    }
    t->b.b33 = 0;
    t->b.b34 = 3;
    t->b.b30 = 0;
    t->a.w24 = arg0->w1c + arg2;
    func_8002C990(arg1, 0);
    func_8002D250(arg1, 0, arg2);
    mm.m.a = 5;
    mm.m.b = arg1;
    func_80026060(&arg0->pool, &mm.m, arg2);
}
