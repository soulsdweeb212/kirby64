#include "common.h"
/* permute.py: 0 words differ (started at 7) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
void func_800B6A2C(s32 arg0);
void func_801A0D50(void *);
void func_801DF8B8_ovl8(s32 arg0);
extern s32 func_801DF6F8_ovl8;
void func_801DF778_ovl8(s32 arg0)
{
  s32 temp_v1;
  D_800DEF90[*D_8004A7C4] = func_800B6A2C;
  D_800DF150[*D_8004A7C4] = func_801DF8B8_ovl8;
  func_801A0D50(&func_801DF6F8_ovl8);
  D_800E98E0[*D_8004A7C4] = 5;
  ;
  if (D_800E8920[*D_8004A7C4] == 1)
  {
    D_800DDC50[*D_8004A7C4] = 0;
    return;
  }
  D_800DDC50[*D_8004A7C4] = 5;
}

