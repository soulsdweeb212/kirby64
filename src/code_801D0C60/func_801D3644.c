#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D70D8;
extern s32 D_800DEF90[];
extern s32 D_800DF150[];
extern s32 D_800E0D50[];
extern s32 D_800E5F90[];
extern s32 D_800E8AE0[];
extern s32 D_800E8E60[];
extern s32 D_800E98E0[];
extern s32 D_800EA520[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E41D0[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern f32 D_800EA6E0[];
extern f32 D_801DB150;
extern f32 D_801DB154;
extern f32 D_801DB158;
extern f32 D_801DB15C;
extern void func_800B72AC();
extern void func_800B7790();
extern void func_801D3B14();
void func_8000B6BC(s32);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800AA018(s32);
void func_800AFA14(void);
void func_800B33F4(void);
void func_801D3644(s32 arg0)
{
  f32 a;
  f32 b;
  f32 lim = D_801DB150;
  D_800DEF90[*D_8004A7C4] = (s32) func_800B7790;
  D_800DF150[*D_8004A7C4] = (s32) func_801D3B14;
  D_800E6A10[*D_8004A7C4] = 1.0f;
  D_800E98E0[*D_8004A7C4] = D_800E5F90[*D_8004A7C4];
  D_800EA6E0[*D_8004A7C4] = D_800E6BD0[*D_8004A7C4];
  D_800E8E60[*D_8004A7C4] = 1;
  D_800E8AE0[*D_8004A7C4] |= 1;
  D_800E17D0[*D_8004A7C4] = D_800E17D0[D_800E0D50[*D_8004A7C4]];
  while (D_800E17D0[*D_8004A7C4] >= lim)
  {
    D_800E17D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4] - lim;
  }

  while (D_800E17D0[*D_8004A7C4] < 0.0f)
  {
    D_800E17D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4] + lim;
  }

  a = D_800E17D0[*D_8004A7C4] + D_801DB154;
  b = (-320.0f) / func_80035810(a);
  D_800E25D0[*D_8004A7C4] = D_800E25D0[*D_8004A7C4] + (func_8002D6E0(a) * b);
  D_800E2950[*D_8004A7C4] = D_800E2950[*D_8004A7C4] + (func_80035810(a) * b);
  D_800E2790[*D_8004A7C4] -= 160.0f;
  D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4] - D_801DB158;
  switch (D_800EA520[*D_8004A7C4])
  {
    case 0:
      D_800E4550[*D_8004A7C4] = 1.5f;
      D_800E4710[*D_8004A7C4] = 1.5f;
      D_800E48D0[*D_8004A7C4] = 1.5f;
      func_800AA018(0x105F9);
      func_800AA018(0x105FA);
      break;

    case 1:
      func_800AA018(0x10601);
      break;

    case 2:
      func_800AA018(0x105EF);
      break;

  }

  D_800E3210[*D_8004A7C4] = 20.0f;
  while (D_800E2790[*D_8004A7C4] < D_800D70D8)
  {
    func_8000B6BC(1);
  }

  D_800E3750[*D_8004A7C4] = -1.0f;
  func_8000B6BC(0x14);
  D_800E3750[*D_8004A7C4] = 0.0f;
  D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
  D_800E3C90[*D_8004A7C4] = D_801DB15C;
  D_800E8E60[*D_8004A7C4] = 0;
  D_800DEF90[*D_8004A7C4] = (s32) func_800B72AC;
  D_800E5F90[*D_8004A7C4] = D_800E98E0[*D_8004A7C4];
  D_800E6BD0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
  func_800B33F4();
  func_800AFA14();
}
