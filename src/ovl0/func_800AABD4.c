#include "common.h"

typedef struct N
{
  struct N *next;
  u8 p[0x98];
  f32 f9C;
} N;
typedef struct 
{
  u8 p[0x78];
  f32 f78;
  u8 p2[4];
  N *f80;
} O;
extern s32 *D_8004A7C4;
extern O **D_800DFBD0[];
void func_800AABD4(s32 *a0, f32 a1, f32 a2)
{
  s32 v;
  s32 i;
  N *n;
  O *o;

  if (a1 != 65535.0f) {
    i = 0;
    v = a0[0];
    while (v != -1) {
      o = D_800DFBD0[*D_8004A7C4][v];
      i++;
      o->f78 = a1;
      v = a0[i];
    }
  }
  if (a2 != 65535.0f) {
    i = 0;
    v = a0[0];
    while (v != -1) {
      o = D_800DFBD0[*D_8004A7C4][v];
      n = o->f80;
      while (n != NULL) {
        n->f9C = a2;
        n = n->next;
      }
      v = a0[i + 1];
      i++;
    }
  }
}
