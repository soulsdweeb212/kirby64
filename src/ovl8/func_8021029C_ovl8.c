#include "common.h"
/* permute.py: 0 words differ (started at 4) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E98E0[];
void func_800B67A8(s32 arg0);
void func_801A0D50(void *);
void func_802103D8_ovl8(s32 arg0);
s32 func_80210354_ovl8(s32);
void func_8021029C_ovl8(s32 arg0)
{
  s32 temp_v0;
  D_800DEF90[*D_8004A7C4] = func_800B67A8;
  D_800DF150[*D_8004A7C4] = func_802103D8_ovl8;
  func_801A0D50(func_80210354_ovl8);
  temp_v0 = *D_8004A7C4;
  if (D_800E98E0[*D_8004A7C4] == 0)
  {
    D_800DDC50[*D_8004A7C4] = 2;
  }
  else
  {
    D_800DDC50[*D_8004A7C4] = 1;
  }
  func_80210354_ovl8(arg0);
}

