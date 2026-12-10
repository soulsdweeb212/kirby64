#include "common.h"
/* permute.py: 0 words differ (started at 11) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
void func_800B1EC8(s32, void *);
s32 func_8019A9AC(f32, f32);
void func_801F7A08_ovl8(s32 arg0);
void func_801F8118_ovl8(s32 arg0)
{
  s32 *new_var;
  u8 *new_var2;
  new_var2 = D_800E1B50[*D_8004A7C4];
  if (((*((u8 *) (((u8 *) new_var2) + 0x3C))) == 0) && ((func_8019A9AC(-1, 40.0f) == 3) & 0xFFFFFFFFu))
  {
    D_800DDC50[*D_8004A7C4] = 3;
    new_var = D_800DE510;
    func_800B1EC8(new_var[*D_8004A7C4], func_801F7A08_ovl8);
  }
}

