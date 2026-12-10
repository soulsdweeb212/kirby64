#include "common.h"
/* permute.py: 0 words differ (started at 3) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800E98E0[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
f32 func_801D6C68_ovl8();
void func_801D6ADC_ovl8(s32 arg0)
{
  f32 temp_fv0;
  s32 temp_v0;
  D_800DDFD0[*D_8004A7C4] = 0;
  func_800AECC0(0.0f);
  func_800AED20(0.0f);
  func_800AA018(0x1004B);
  if (D_800DDC50[*D_8004A7C4] == 0)
  {
    do
    {
      temp_fv0 = func_801D6C68_ovl8();
      if (temp_fv0 < 240.0f)
      {
        D_800DDC50[*D_8004A7C4] = 1;
      }
      ;
      if ((D_800E98E0[*D_8004A7C4] <= 0) && (temp_fv0 < 120.0f))
      {
        D_800DDC50[*D_8004A7C4] = 2;
      }
      func_8000B6BC(1);
    }
    while (D_800DDC50[*D_8004A7C4] == 0);
  }
}

