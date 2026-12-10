#include "common.h"
/* permute.py: 0 words differ (started at 6) */

extern s32 *D_8004A7C4;
extern s32 D_800D70AC;
extern s32 D_800DDFD0[];
extern s32 D_800DE350[];
extern void *D_800DF310[];
extern s32 D_800E98E0[];
extern s32 D_800EA520[];
void func_800AA018(s32);
void func_800AF27C(void);
void func_800AFA14(void);
void func_800AFBB4(s32, s32 *);
extern f32 D_801E2DE0;
extern s32 func_801E15D8_ovl11;
void func_801E1890_ovl11(s32 arg0)
{
  void *new_var;
  void *sp1C;
  s32 temp_v0;
  s32 temp_v0_2;
  temp_v0 = *D_8004A7C4;
  temp_v0_2 = D_800E98E0[*D_8004A7C4];
  new_var = *((void **) (((u8 *) (*((void **) (((u8 *) D_800DE350[temp_v0]) + 0x3C)))) + 0x10));
  D_800DDFD0[temp_v0] = 1;
  sp1C = new_var;
  D_800EA520[*D_8004A7C4] = 1;
  func_800AFBB4(1, D_8004A7C4);
  temp_v0_2 = D_800E98E0[*D_8004A7C4];
  switch (temp_v0_2)
  {
    case 1:
      func_800AA018(0x1056F);
      func_800AA018(0x1056E);
      D_800DF310[*D_8004A7C4] = &func_801E15D8_ovl11;
      func_800AF27C();
      func_800AA018(0x1056D);
      break;

    case 2:
      func_800AA018(0x10577);
      func_800AA018(0x1056E);
      D_800DF310[*D_8004A7C4] = &func_801E15D8_ovl11;
      func_800AF27C();
      func_800AA018(0x10575);
      break;

    case 3:
      if (D_800D70AC == 2)
    {
      *((f32 *) (((u8 *) sp1C) + 0x30)) = (f32) D_801E2DE0;
    }
      func_800AA018(0x1057F);
      func_800AA018(0x1056E);
      D_800DF310[*D_8004A7C4] = &func_801E15D8_ovl11;
      func_800AF27C();
      func_800AA018(0x1057D);
      break;

  }

  func_800AA018(0x1056C);
  func_800AFA14();
}

