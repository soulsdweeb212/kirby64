#include "common.h"
/* permute.py: 0 words differ (started at 16) */

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E6A10[];
extern s32 D_800E9AA0[];
void func_800AECC0(f32);
void func_800B1EC8(s32, void *);
s32 func_8019A7E8(f32);
void func_801F52D4_ovl8(s32 arg0);
s32 func_8019B164();
void func_801F550C_ovl8(s32 arg0)
{
  f32 new_var;
  s32 sp18;
  s32 temp_v1;
  if (func_8019A7E8(200.0f) != 0)
  {
    sp18 = (s32) D_800E6A10[*D_8004A7C4];
    func_8019B164();
    if (1)
    {
      ;
      D_800E9AA0[*D_8004A7C4] = (s32) D_800E6A10[*D_8004A7C4];
    }
    new_var = (f32) sp18;
    D_800E6A10[*D_8004A7C4] = new_var;
    func_800AECC0(D_800D6B10);
    D_800DDC50[*D_8004A7C4] = 2;
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_801F52D4_ovl8);
  }
}

