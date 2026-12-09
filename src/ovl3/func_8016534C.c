#include "common.h"

extern char D_801860A8[];
typedef struct
{
  u32 w0;
  u32 w1;
} G;

void func_8016534C(G **a)
{
  G *p = (*a)++;
  u32 new_var2;
  G *new_var3;
  int new_var5;
  int new_var;
  u32 new_var4;
  new_var5 = 0;
  new_var4 = (u32) D_801860A8;
  new_var2 = new_var4;
  do
  {
    new_var3 = p;
    p->w1 = new_var2;
    new_var = new_var5;
    new_var3->w0 = 0xDE000000;
  }
  while (new_var);
}

extern s32 D_8018E2A0[];
extern void *D_800DE350[];
extern f32 D_800E2790[];
extern s32 D_800E98E0[];



