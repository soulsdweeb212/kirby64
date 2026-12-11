#include "common.h"
/* permute.py: 0 words differ (started at 18) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E6A10[];
extern s32 D_800E83E0[];
void func_800B1EC8(s32, void *);
s32 func_8019A7E8(f32);
void func_80204750_ovl8(s32 arg0);
extern f32 D_8021DA74;
extern f32 D_8021DA78;
void func_802048F4_ovl8(void)
{
  s32 temp_v1;
  int new_var2;
  s32 temp_v1_2;
  s32 temp_v1_3;
  s32 temp_v1_4;
  s32 new_var;
  new_var = temp_v1_4;
  ;
  if (1)
  {
    if (D_800E83E0[*D_8004A7C4] == 0xA)
    {
      D_800DDC50[*D_8004A7C4] = 1;
      func_800B1EC8(D_800DE510[*D_8004A7C4], func_80204750_ovl8);
      D_800E3750[*D_8004A7C4] = 0.0f;
      ;
      D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
      D_800E3C90[*D_8004A7C4] = D_8021DA74;
      return;
    }
    new_var2 = func_8019A7E8(480.0f);
    if (new_var2 != 0)
    {
      ;
      if (1)
      {
      }
      if (D_800E6A10[*D_8004A7C4] == (*D_800E6A10))
      {
        D_800DDC50[*D_8004A7C4] = 2;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_80204750_ovl8);
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = D_8021DA78;
      }
    }
  }
}

