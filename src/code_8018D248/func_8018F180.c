#include "common.h"

extern s32 D_8015A7A8, D_8015A7AC, D_8015A7B0;

typedef struct { u8 p[4]; u8 t; u8 f; } K;
typedef struct U { u8 p[8]; struct U *c8; u8 pC[4]; struct U *c10; struct U *c14; u8 p18[0x24]; struct U *c3C; u8 p40[0x16]; u8 n56; u8 p57; K *k[1]; } U;

void func_8018F180(void) {
    D_8015A7A8 = D_8015A7AC = D_8015A7B0 = 0;
}

void func_8018EE40(U *a) {
    U *v = a->c3C;
    U *t, *t2;
    u32 i;
    if (v != 0) {
        do {
            for (i = 0; i < v->n56; i++) {
                if (v->k[i]->t == 0x1C) {
                    v->k[i]->f = 1;
                }
            }
            if (v->c10 != 0) {
                v = v->c10;
            } else if (v->c8 != 0) {
                v = v->c8;
            } else {
                for (;;) {
                    t = v->c14;
                    if ((U*)1 == t) { v = 0; break; }
                    t2 = t->c8;
                    if (t2 != 0) { v = t2; break; }
                    v = t;
                }
            }
        } while (v != 0);
    }
}
