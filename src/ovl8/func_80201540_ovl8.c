#include "common.h"
/* permute.py: 0 words differ (started at 25) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800EA1A0[];
void func_800B1EC8(s32, void *);
s32 func_8019A7E8(f32);
s32 func_8019A9AC(f32, f32);
void func_80200EAC_ovl8(s32 arg0);
void func_80201540_ovl8(s32 arg0)
{
  u8 *new_var;
  s32 temp_v1;
  new_var = (u8 *) D_800E1B50[*D_8004A7C4];
  if (((*((u8 *) (new_var + 0x3C))) == 0) && (func_8019A7E8(320.0f) != 0))
  {
    if (func_8019A9AC(-1.0f, 120.0f) == 3)
    {
      D_800DDC50[*D_8004A7C4] = 2;
    }
    else
    {
      D_800DDC50[*D_8004A7C4] = 1;
    }
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_80200EAC_ovl8);
    temp_v1 = *D_8004A7C4;
    D_800E64D0[temp_v1] = D_800E6A10[*D_8004A7C4];
    D_800EA1A0[*D_8004A7C4] = 1;
  }
}

