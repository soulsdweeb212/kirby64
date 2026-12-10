#include "common.h"
/* permute.py: 0 words differ (started at 4) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern s32 D_800E98E0[];
extern s32 D_800E9FE0[];
extern f32 D_800EA6E0[];
char func_801A0D50(void *);
void func_801A2558(s32);
s32 func_8020F008_ovl8(s32);
extern s32 D_801CACF0;
extern s32 D_801CAD04;
extern f32 D_8021DC1C;
extern f32 D_8021DC20;
extern f32 D_8021DC24;
extern f32 D_8021DC28;
extern s32 func_8020F078_ovl8;
void func_8020EEBC_ovl8(s32 arg0)
{
  f32 temp_fv0;
  s32 temp_v0;
  D_800DF150[*D_8004A7C4] = &func_8020F078_ovl8;
  func_801A0D50(func_8020F008_ovl8);
  D_800E9FE0[*D_8004A7C4] = 0x14;
  temp_fv0 = D_800EA6E0[*D_8004A7C4];
  if (((D_8021DC1C <= temp_fv0) && (temp_fv0 <= D_8021DC20)) || ((D_8021DC24 <= temp_fv0) && (temp_fv0 <= D_8021DC28)))
  {
    func_801A2558((s32) (&D_801CAD04));
  }
  else
  {
    func_801A2558((s32) (&D_801CACF0));
  }
  temp_v0 = *D_8004A7C4;
  if (D_800E98E0[*D_8004A7C4] == 0)
  {
    D_800DDC50[*D_8004A7C4] = 2;
  }
  else
  {
    D_800DDC50[*D_8004A7C4] = 4;
  }
  func_8020F008_ovl8(arg0);
}

