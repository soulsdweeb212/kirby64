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



