#include "common.h"

typedef struct { u32 w0; u32 w1; } G;
extern char D_8018A5B8[];

void func_80185EC8(G **a)
{
  G *p = (*a)++;
  u32 new_var2;
  G *new_var3;
  int new_var5;
  int new_var;
  new_var5 = 0;
  new_var2 = (u32) D_8018A5B8;
  do
  {
    new_var3 = p;
    p->w1 = new_var2;
    new_var = new_var5;
    new_var3->w0 = 0xDE000000;
  }
  while (new_var);
}

typedef struct { f32 x, y, z; } Vec3f;
void func_800A4270(char *, s32);
extern s32 D_8018E478[][0x52];
extern s32 D_8018E998[];
extern char D_8018D7AC[];
extern char D_8018D798[];
extern f32 D_8018EB48[];
extern s32 *D_8004A7C4;
extern f32 D_800E2410[];
extern s32 D_800E9C60[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];

s32 func_80173778(s32 arg0)
{
  s32 i;
  for (i = 0x51; i >= 0; i--) {
    if (D_8018E478[arg0][i] != 0) {
      if (i < D_8018E998[arg0]) {
        func_800A4270(D_8018D7AC, i);
      }
      return i;
    }
  }
}

void func_80173564(s32 arg0)
{
  D_800E2410[*D_8004A7C4] = D_8018EB48[D_800E9C60[*D_8004A7C4]];
}

Vec3f func_80172B98(s32 a, s32 b)
{
  Vec3f v;
  s32 idx = D_8018E478[a][b];
  v.x = D_800E25D0[idx];
  v.y = D_800E2790[idx];
  v.z = D_800E2950[idx];
  if (v.z == 0.0f) {
    func_800A4270(D_8018D798, a);
  }
  return v;
}
