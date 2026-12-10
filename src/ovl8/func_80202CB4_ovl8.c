#include "common.h"
/* permute.py: 0 words differ (started at 9) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E83E0[];
extern s32 D_800E9AA0[];
void func_800B1EC8(s32, void *);
void func_80202AD8_ovl8(s32 arg0);
extern f32 D_8021DA50;
void func_80202CB4_ovl8(void)
{
  s32 temp_v1;
  s32 temp_v1_2;
  s32 *new_var;
  ;
  if (1)
  {
  }
  if (D_800E83E0[*D_8004A7C4] == 0xA)
  {
    D_800DDC50[*D_8004A7C4] = 1;
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_80202AD8_ovl8);
    D_800E3750[*D_8004A7C4] = 0.0f;
    temp_v1_2 = *D_8004A7C4;
    D_800E3210[temp_v1_2] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*(new_var = &(*D_8004A7C4))] = D_8021DA50;
    D_800E9AA0[*D_8004A7C4] = 1;
  }
}

