#include "common.h"
/* permute.py: 0 words differ (started at 7) */

extern s32 *D_8004A7C4;
extern u32 D_800DD8D0[];
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
void func_800B1EC8(s32, void *);
s32 func_8019A7E8(f32);
void func_801F7A08_ovl8(s32 arg0);
void func_801F7D5C_ovl8(s32 arg0)
{
  s32 temp_v1;
  if (func_8019A7E8(280.0f) != 0)
  {
    ;
    if ((((u32) D_800DD8D0[*D_8004A7C4]) >> 0x1E) != 0)
    {
      D_800DDC50[*D_8004A7C4] = 1;
      func_800B1EC8(D_800DE510[*D_8004A7C4], func_801F7A08_ovl8);
    }
  }
}

