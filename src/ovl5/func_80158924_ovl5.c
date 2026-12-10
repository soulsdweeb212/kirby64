#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E0D50[];
extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
extern u8 D_8012E7C0[];
s32 func_8000B6BC(s32);
s32 func_800AF408();
s32 func_800AFA14(f32 *);
s32 func_800AFBB4(s32, s32 *);
s32 func_800FA414(s32);
s32 func_800FBE1C();
s32 func_8011CF58();
s32 func_801230E8(s32, s32, s32);
s32 func_80157C5C_ovl5(s32);
void func_80158924_ovl5(s32 arg0)
{
  s32 temp_v1;
  func_8011CF58();
  D_800DDFD0[*D_8004A7C4] = 0x49;
  D_800EA6E0[*D_8004A7C4] = *((f32 *) (((u8 *) D_8012E7C0) + 0x148));
  func_80157C5C_ovl5(arg0);
  D_800E98E0[D_800E0D50[*D_8004A7C4]] = 1;
  *((s32 *) (((u8 *) D_8012E7C0) + 0x44)) = 0;
  D_800E64D0[*D_8004A7C4] = 5.0f;
  D_800E6690[*D_8004A7C4] = 0.625f;
  D_800E6850[*D_8004A7C4] = 5.0f;
  func_801230E8(0x20141, 0x20142, 0);
  if ((*((s32 *) (((u8 *) D_8012E7C0) + 0x44))) == 0)
  {
    do
    {
      func_8000B6BC(1);
    }
    while ((*((s32 *) (((u8 *) D_8012E7C0) + 0x44))) == 0);
  }
  D_800E64D0[*D_8004A7C4] = 0.0f;
  D_800E6690[*D_8004A7C4] = 0.0f;
  D_800E6850[*D_8004A7C4] = 0.0f;
  func_800AF408();
  func_800AFBB4(0, D_8004A7C4);
  func_800FBE1C();
  func_800FA414(3);
  D_800E5F90[*D_8004A7C4] = 0;
  D_800E6D90[*D_8004A7C4] = 0.0f;
  temp_v1 = *D_8004A7C4;
  D_800E6BD0[temp_v1] = D_800E6D90[*D_8004A7C4];
  func_800AFA14(D_800E6D90);
}

