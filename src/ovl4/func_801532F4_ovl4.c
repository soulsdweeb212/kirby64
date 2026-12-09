#include "common.h"

typedef struct { u8 p[4]; u8 t; u8 f; } K;
typedef struct U {
  u8 p[8];
  struct U *c8;
  u8 pC[4];
  struct U *c10;
  struct U *c14;
  u8 p18[0x24];
  struct U *c3C;
  u8 p40[0x16];
  u8 n56;
  u8 p57;
  K *k[1];
  u8 p5C[0x14];
  s32 c70;
} U;
void func_801532F4_ovl4(U *a) {
    int new_var;
    U *v = a->c3C;
    U *t;
    U *t2;
    u32 i;
    u8 f;
    if (v != 0) {
        do {
            if (v->c70 == 0) {
                f = 1;
            } else {
                f = 0;
            }
            for (i = 0; i < v->n56; i++) {
                if (v->k[i]->t == 0x1C) {
                    v->k[i]->f = f;
                }
            }
            if (v->c10 != 0) {
                v = v->c10;
            } else {
                new_var = 1;
                if (v->c8 != 0) {
                    v = v->c8;
                } else {
                    for (;;) {
                        t = v->c14;
                        if (t == ((U *)new_var)) {
                            v = 0;
                            break;
                        }
                        t2 = t->c8;
                        if (t2 != 0) {
                            v = t2;
                            break;
                        }
                        v = t;
                    }
                }
            }
        } while (v != 0);
    }
}
