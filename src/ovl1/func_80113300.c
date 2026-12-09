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
} U;
extern U *D_8004A7C4;
void func_80113300(s32 arg0, s32 arg1) {
  int new_var;
  U *v = D_8004A7C4->c3C;
  U *t;
  U *t2;
  u32 i;
  if (v != 0) {
    do {
      for (i = 0; i < v->n56; i++) {
        if (v->k[i]->t == 0x1C) {
          v->k[i]->f = arg1;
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
            if (t == ((U *) new_var)) {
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
