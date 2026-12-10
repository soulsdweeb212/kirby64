#include "common.h"
/* permute.py: 0 words differ (started at 37) */

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E09D0[];
extern s32 D_800E0D50[];
extern s32 D_800E0F10[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800EA520[];
s32 func_800A8234(s32, s32, s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800B5064(void);
extern f32 D_801971A8;
extern s32 func_80167800_ovl5;
void func_8016769C_ovl5(s32 arg0)
{
  f32 new_var3;
  f32 new_var;
  s32 *new_var2;
  new_var3 = D_801971A8;
  D_800DEF90[*D_8004A7C4] = func_800B5064;
  new_var = new_var3;
  D_800E0F10[*D_8004A7C4] = 2;
  D_800DF150[*D_8004A7C4] = &func_80167800_ovl5;
  D_800E4550[*D_8004A7C4] = new_var;
  D_800E4710[*D_8004A7C4] = new_var;
  D_800E48D0[*D_8004A7C4] = new_var;
  func_800A9864(0x2005C, 0x22, 0x10);
  D_800EA520[*D_8004A7C4] = func_800A8234(2, 1, 0x15);
  new_var2 = D_8004A7C4;
  func_800AECC0(D_800E09D0[D_800E0D50[*new_var2]]);
  func_800AED20(D_800E09D0[D_800E0D50[*D_8004A7C4]]);
  func_800AA018(0x202CD);
  func_800AFA14();
}

