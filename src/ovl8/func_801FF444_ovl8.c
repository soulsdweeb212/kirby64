#include "common.h"
/* permute.py: 0 words differ (started at 13) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
void func_800B1EC8(s32, void *);
s32 func_8019A9AC(f32, f32);
void func_801FF1C8_ovl8(s32 arg0);
void func_801FF444_ovl8(s32 arg0)
{
  u8 *new_var;
  new_var = (u8 *) D_800E1B50[*D_8004A7C4];
  if (((*((u8 *) (new_var + 0x3C))) == 0) && (func_8019A9AC(240.0f, 640.0f) == 3))
  {
    D_800DDC50[*D_8004A7C4] = 1;
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_801FF1C8_ovl8);
  }
}

