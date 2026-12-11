#include "common.h"
/* permute.py: 2 words differ (started at 26) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern f32 D_800E41D0[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E93A0[];
extern s32 D_8022ACE8;
s32 func_800A447C(s32, s32, s32 *, f32 *);
s32 func_801A3280();
s32 func_8021F4A0_ovl18();
extern s32 func_802255C0_ovl18;
void func_802254C0_ovl18(s32 arg0)
{
  f32 temp_fv0;
  s32 temp_v1;
  func_8021F4A0_ovl18();
  func_801A3280();
  D_800DF150[*D_8004A7C4] = &func_802255C0_ovl18;
  if (1)
  {
    D_800E48D0[*D_8004A7C4] = 2.0f;
    temp_fv0 = D_800E48D0[*D_8004A7C4];
    D_800E4710[*D_8004A7C4] = temp_fv0;
    D_800E4550[*D_8004A7C4] = temp_fv0;
    D_800E93A0[*D_8004A7C4] = 0;
    D_800E41D0[*D_8004A7C4] = 0.0f;
    D_800DDC50[*D_8004A7C4] = 0;
  }
  func_800A447C(D_800DDC50[*D_8004A7C4], 2, &D_8022ACE8, D_800E48D0);
}

