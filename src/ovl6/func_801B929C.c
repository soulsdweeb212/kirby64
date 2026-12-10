#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E98E0[];
extern s32 D_800E9FE0[];
extern f32 D_800EA6E0[];
void func_801A0D50(void *);
void func_801A2558(s32);
s32 func_801B9424(s32);
extern s32 D_801CACF0;
extern s32 D_801CAD04;
extern f32 D_801CE3B8;
extern f32 D_801CE3BC;
extern f32 D_801CE3C0;
extern f32 D_801CE3C4;
extern s32 func_801B9498;
void func_801B929C(s32 arg0)
{
  f32 temp_fv0;
  s32 temp_v1;
  D_800DF150[*D_8004A7C4] = &func_801B9498;
  func_801A0D50(func_801B9424);
  D_800E9FE0[*D_8004A7C4] = 0x14;
  temp_fv0 = D_800EA6E0[*D_8004A7C4];
  if (((D_801CE3B8 <= temp_fv0) && (temp_fv0 <= D_801CE3BC)) || ((D_801CE3C0 <= temp_fv0) && (temp_fv0 <= D_801CE3C4)))
  {
    func_801A2558((s32) (&D_801CAD04));
  }
  else
  {
    func_801A2558((s32) (&D_801CACF0));
  }
  D_800E8920[*D_8004A7C4] = 0;
  ;
  if (D_800E8AE0[*D_8004A7C4] & 1)
  {
    if (D_800E98E0[*D_8004A7C4] == 0)
    {
      D_800DDC50[*D_8004A7C4] = 3;
    }
    else
    {
      D_800DDC50[*D_8004A7C4] = 5;
    }
  }
  else
  {
    D_800DDC50[*D_8004A7C4] = 1;
  }
  func_801B9424(arg0);
}

