#include "common.h"
/* permute.py: 0 words differ (started at 30) */

extern s32 *D_8004A7C4;
extern s32 D_800D70AC;
extern s32 D_800D70C0;
extern s32 D_800DDA90[];
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E93A0[];
extern s32 D_800E9560[];
extern s32 D_800E9C60[];
extern s32 D_801E2AD4;
s32 func_800A447C(s32, unsigned int, s32 *, s32 *);
s32 func_800A9760(s32);
s32 func_800AFA14();
extern s32 func_801DB3F8_ovl11;
void func_801DB2DC_ovl11(s32 arg0)
{
  int new_var2;
  s32 temp_v1;
  s32 *new_var;
  D_800DDA90[*D_8004A7C4] = 0x23;
  D_800D70C0 = *D_8004A7C4;
  D_800DEF90[*D_8004A7C4] = NULL;
  D_800DF150[*D_8004A7C4] = &func_801DB3F8_ovl11;
  func_800A9760(0x10070);
  new_var = D_800DDC50;
  new_var2 = 0;
  D_800E9C60[*D_8004A7C4] = new_var2;
  D_800E93A0[*D_8004A7C4] = new_var2;
  ;
  D_800E9560[*D_8004A7C4] = D_800E93A0[*D_8004A7C4];
  D_800D70AC = 0;
  D_800DDC50[*D_8004A7C4] = new_var2;
  temp_v1 = new_var[*D_8004A7C4];
  func_800A447C(temp_v1, 6, &D_801E2AD4, D_800E93A0);
  func_800AFA14();
}

