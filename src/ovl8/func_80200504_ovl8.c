#include "common.h"
/* permute.py: 0 words differ (started at 13) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
void func_800B1EC8(s32, void *);
s32 func_8019A7E8(f32);
void func_802001DC_ovl8(s32 arg0);
void func_80200504_ovl8(s32 arg0)
{
  u8 *new_var;
  new_var = (u8 *) D_800E1B50[*D_8004A7C4];
  if (((*((u8 *) (new_var + 0x3C))) == 0) && (func_8019A7E8(200.0f) != 0))
  {
    D_800DDC50[*D_8004A7C4] = 1;
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_802001DC_ovl8);
  }
}

