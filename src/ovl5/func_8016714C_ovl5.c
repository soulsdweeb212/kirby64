#include "common.h"
/* permute.py: 0 words differ (started at 28) */

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E09D0[];
extern s32 D_800E0D50[];
extern s32 D_800E0F10[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
void func_800A9864(s32, s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800B5094(void);
void func_801230E8(s32, s32, s32);
extern f32 D_801971A4;
extern s32 func_80167290_ovl5;
void func_8016714C_ovl5(s32 arg0)
{
  s32 *new_var2;
  f32 new_var3;
  f32 new_var;
  new_var2 = D_8004A7C4;
  new_var3 = D_801971A4;
 do { D_800DEF90[*D_8004A7C4] = func_800B5094; new_var = new_var3; } while (0);
  D_800E0F10[*D_8004A7C4] = 2;
  D_800DF150[*D_8004A7C4] = &func_80167290_ovl5;
  D_800E4550[*D_8004A7C4] = new_var;
  D_800E4710[*D_8004A7C4] = new_var;
  D_800E48D0[*new_var2] = new_var;
  func_800AECC0(D_800E09D0[D_800E0D50[*D_8004A7C4]]);
  func_800AED20(D_800E09D0[D_800E0D50[*D_8004A7C4]]);
  new_var2 = D_8004A7C4;
  func_800A9864(0x20054, 0x22, 0x10);
  func_801230E8(0x202BF, 0x202C0, 1);
  func_800AFA14();
}
