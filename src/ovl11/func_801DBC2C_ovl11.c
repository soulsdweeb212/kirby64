#include "common.h"
/* permute.py: 0 words differ (started at 3) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9E20[];
extern s32 D_800EA360[];
extern f32 D_800EB320[];
void func_800B1EC8(s32, void *);
void func_801DB294_ovl11(s32 arg0);
s32 func_801DC378_ovl11();
s32 func_801DECD4_ovl11();
extern f32 D_801E2D2C;
void func_801DBC2C_ovl11(s32 arg0)
{
  s32 temp_v1;
  if (D_800E9E20[*D_8004A7C4] != 0)
  {
    func_801DC378_ovl11();
    temp_v1 = *D_8004A7C4;
    if (D_801E2D2C <= D_800EB320[*D_8004A7C4])
    {
      func_801DECD4_ovl11();
      return;
    }
    D_800EA360[*D_8004A7C4] = 1;
    D_800DDC50[*D_8004A7C4] = 4;
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DB294_ovl11);
  }
}

