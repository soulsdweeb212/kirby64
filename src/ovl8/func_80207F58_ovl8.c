#include "common.h"
/* permute.py: 0 words differ (started at 11) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern s32 D_800E8920[];
extern s32 D_800E93A0[];
extern s32 D_8021C904;
void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
void func_80207F0C_ovl8(void);
void func_80208020_ovl8(s32 arg0);
void func_80207F58_ovl8(s32 arg0)
{
  s32 temp_v1;
  D_800DF150[*D_8004A7C4] = func_80208020_ovl8;
  D_800E93A0[*D_8004A7C4] = 0;
  ;
  if (D_800E8920[*D_8004A7C4] == 1)
  {
    D_800DDC50[*D_8004A7C4] = 0;
  }
  else
  {
    D_800DDC50[*D_8004A7C4] = 4;
  }
  func_801A0D50(func_80207F0C_ovl8);
  func_800A447C(D_800DDC50[*D_8004A7C4], 8, &D_8021C904);
}

