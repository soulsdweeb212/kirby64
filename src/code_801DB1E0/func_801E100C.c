#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800E9E20[];
extern s32 D_800EA520[];
extern u8 *D_800E1B50[];
extern u8 D_801F3AA8[];
extern u8 D_801F40DC[];
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
void func_800AA018(s32);
void func_800AA154(s32);
f32 func_801E13A0(s32);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AF27C(void);
void func_801E100C(s32 arg0)
{
  f32 x;
  func_800AECC0(D_800D6B10);
  func_800AED20(D_800D6B10);
  D_800DDFD0[*D_8004A7C4] = 0xD;
  *((u8 **) (D_800E1B50[*D_8004A7C4] + 0x8C)) = D_801F3AA8;
  *((u8 **) (D_800E1B50[*D_8004A7C4] + 0x98)) = D_801F40DC;
  func_800B33F4();
  D_800EA520[*D_8004A7C4] = 0;
  func_800AA018(0x102EB);
  func_800AA154(0x102EA);
  func_800AA018(0x102ED);
  func_800AA154(0x102EC);
  if ((D_800E2790[*D_8004A7C4] + 40.0f) < (D_800E2790[0] + 20.0f))
  {
    D_800E9E20[*D_8004A7C4] = 1;
  }
  else
  {
    D_800E9E20[*D_8004A7C4] = 0;
  }
  x = func_801E13A0(arg0);
  D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (func_8002D6E0((x < 0) ? (-x) : (x)) * 4.0f);
  D_800E3210[*D_8004A7C4] = func_80035810((x < 0) ? (-x) : (x)) * 4.0f;
  func_800AA018(0x102EF);
  func_800AA018(0x102EE);
  D_800EA520[*D_8004A7C4] = 100;
  while (D_800EA520[*D_8004A7C4] < 0x78)
  {
    func_8000B6BC(5);
    func_800A7678(0x1DC);
    func_800AF27C();
    if (D_800EA520[*D_8004A7C4] >= 0x68)
    {
      D_800E3210[*D_8004A7C4] = 0.0f;
      D_800E3750[*D_8004A7C4] = 0.0f;
      D_800E3C90[*D_8004A7C4] = 0.0f;
      D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 4.0f;
    }
    D_800EA520[*D_8004A7C4]++;
  }

  D_800EA520[*D_8004A7C4] = 1000;
  func_800B33F4();
  func_800AA018(0x102F7);
  func_800AA154(0x102F6);
  D_800DDC50[*D_8004A7C4] = 0xB;
}
