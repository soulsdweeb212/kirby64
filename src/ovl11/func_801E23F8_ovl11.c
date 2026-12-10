#include "common.h"
/* permute.py: 0 words differ (started at 9) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800EA6E0[];
void func_800B1EC8(s32, void *);
void func_801E1D7C_ovl11(s32 arg0);
void func_801E23F8_ovl11(s32 arg0)
{
  s32 temp_v1;
  ;
  if (D_800EA6E0[*D_8004A7C4] <= D_800E2790[*D_8004A7C4])
  {
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800DDC50[*D_8004A7C4] = 1;
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E1D7C_ovl11);
  }
}

