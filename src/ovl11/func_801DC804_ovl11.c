#include "common.h"
/* permute.py: 0 words differ (started at 9) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9FE0[];
extern s32 D_800EA360[];
extern f32 D_800EB320[];
s32 func_800B1EC8(s32, s32 *, s32);
s32 func_801DC278_ovl11();
s32 func_801DC378_ovl11();
s32 func_801DC8CC_ovl11();
extern s32 func_801DB294_ovl11;
void func_801DC804_ovl11(s32 arg0)
{
  s32 temp_v1;
  func_801DC378_ovl11();
  ;
  if (D_800E9FE0[*D_8004A7C4] == 0)
  {
    func_801DC278_ovl11();
    return;
  }
  if (((!D_8004A7C4) && (!D_8004A7C4)) && (!D_8004A7C4))
  {
  }
  if (D_800EB320[*D_8004A7C4] < 1.0f)
  {
    func_801DC8CC_ovl11();
    return;
  }
  D_800EA360[*D_8004A7C4] = 2;
  D_800DDC50[*D_8004A7C4] = 2;
  temp_v1 = D_800DE510[*D_8004A7C4];
  func_800B1EC8(temp_v1, &func_801DB294_ovl11, 2);
}

