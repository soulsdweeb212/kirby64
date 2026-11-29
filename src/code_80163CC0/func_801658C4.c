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

s32 func_801658C4(s32 arg0) {
    if (arg0 > 0x40) {
        return 0;
    }
    return *(s32 *)((u8 *)D_800DE350[D_8018E2A0[arg0]] + 0x3C);
}

s32 func_80165900(s32 arg0) {
    if (D_800E2790[D_8018E2A0[arg0]] < 0.0f) {
        return 0;
    }
    return 1;
}

s32 func_80165948(s32 arg0) {
    return D_800E98E0[D_8018E2A0[arg0]];
}
