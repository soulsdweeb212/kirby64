#include "common.h"
/* permute.py: 0 words differ (started at 11) */

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern void *D_800E0650[];
extern s32 D_800E83E0[];
extern s32 D_800E8760[];
s32 func_800A447C(s32, s32, s32 *, s32 *);
s32 func_800AECC0(f32);
s32 func_800AED20(f32);
extern s32 D_8022F040;
void func_8021DF20(s32 arg0)
{
  s32 temp_v1;
  s32 *new_var;
  D_800E0650[*D_8004A7C4] = NULL;
  func_800AECC0(D_800D6B10);
  func_800AED20(D_800D6B10);
  D_800E8760[*D_8004A7C4] = 0;
  ;
  new_var = &D_8022F040;
  D_800E83E0[*D_8004A7C4] = D_800E8760[*D_8004A7C4];
  func_800A447C(D_800DDC50[*D_8004A7C4], 0xA, new_var, D_800E8760);
}

