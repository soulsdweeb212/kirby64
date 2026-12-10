#include "common.h"
/* permute.py: 0 words differ (started at 35) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern f32 D_800E41D0[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E93A0[];
extern s32 D_800E9720[];
extern f32 D_800EB320[];
extern s32 D_8022AC34;
s32 func_800A447C(s32, s32, s32 *, f32 *);
s32 func_801A3280();
s32 func_8021F4A0_ovl18();
extern s32 func_80223B4C_ovl18;
void func_80223A14_ovl18(s32 arg0)
{
  int new_var;
  f32 temp_fv0;
  s32 temp_v1;
  func_8021F4A0_ovl18();
  func_801A3280();
  D_800DF150[*D_8004A7C4] = &func_80223B4C_ovl18;
  D_800E48D0[*D_8004A7C4] = 2.0f;
  new_var = D_800DDC50[*D_8004A7C4] * 0;
  temp_v1 = *D_8004A7C4;
  temp_fv0 = D_800E48D0[temp_v1];
  D_800E4710[temp_v1] = temp_fv0;
  D_800E4550[*D_8004A7C4] = temp_fv0;
  D_800E93A0[*D_8004A7C4] = -1;
  D_800E9720[*D_8004A7C4] = 0xA;
  D_800EB320[*D_8004A7C4] = 380.0f;
  D_800E41D0[*D_8004A7C4] = 0.0f;
  D_800DDC50[*D_8004A7C4] = new_var;
  goto dummy_label_240404;
  dummy_label_240404:
  ;

  ;
  func_800A447C(D_800DDC50[*D_8004A7C4], 5, &D_8022AC34, D_800E48D0);
}

