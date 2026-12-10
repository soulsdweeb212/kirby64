#include "common.h"
/* permute.py: 0 words differ (started at 53) */

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern volatile unsigned int D_800E8920[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
s32 func_8019A900(s32 *);
f32 func_8019B608(s32);
extern s32 D_801CBC08;
void func_801EBE74_ovl8(s32 arg0)
{
  f32 var_fv1;
  s32 sp38;
  s32 temp_v0;
  D_800DDFD0[*D_8004A7C4] = 0;
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CBC08;
  func_800AECC0(D_800D6B10);
  func_800AED20(D_800D6B10);
  if (!temp_v0)
  {
  }
  func_800B33F4();
  D_800E8920[*D_8004A7C4] = 1;
  func_800A9EA4(0x1020C);
  if (D_800DDC50[*D_8004A7C4] == 0)
  {
    do
    {
      if (func_8019A900(&sp38) != 0)
      {
        var_fv1 = (f32) sp38;
      }
      else
      {
        var_fv1 = func_8019B608(0);
      }
      temp_v0 = *D_8004A7C4;
      if (var_fv1 != D_800E6A10[*D_8004A7C4])
      {
        D_800DDC50[*D_8004A7C4] = 1;
      }
      func_8000B6BC(1);
    }
    while (D_800DDC50[*D_8004A7C4] == (0 & 0xFFFFFFFFu));
  }
}

