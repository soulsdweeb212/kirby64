#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
void func_800B1EC8(s32, void *);
s32 func_8019A900(s32 *);
s32 func_8019A9AC(f32, f32);
void func_8019BE9C(s32);
extern s32 func_80210BE8_ovl8;
void func_80210D48_ovl8(s32 arg0)
{
  u8 *sp1C;
  s32 sp20;
  u8 *var_v1;
  var_v1 = D_800E1B50[*D_8004A7C4];
  if ((*((u8 *) (((u8 *) var_v1) + 0x3C))) == 0)
  {
    sp1C = var_v1;
    var_v1 = sp1C;
    if ((func_8019A900(&sp20) != 0) && (((f32) sp20) != D_800E6A10[*D_8004A7C4]))
    {
      *((u8 *) (((u8 *) var_v1) + 0x3C)) = (u8) ((*((u8 *) (((u8 *) var_v1) + 0x3C))) + 1);
    }
  }
  sp1C = var_v1;
  func_8019BE9C(1);
  if (((*((u8 *) (((u8 *) var_v1) + 0x3C))) == 0) && (func_8019A9AC(400.0f, 400.0f) == 3))
  {
    D_800DDC50[*D_8004A7C4] = 3;
    func_800B1EC8(D_800DE510[*D_8004A7C4], &func_80210BE8_ovl8);
  }
}

