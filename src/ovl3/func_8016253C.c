#include "common.h"
#define IDX (D_8004A7C4->idx)
#define HW (((u16 *)D_8004A7C4)[1])
typedef struct 
{
  s32 idx;
} Cur;
extern Cur *D_8004A7C4;
extern s32 D_800DF150[];
extern s32 D_800E98E0[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern s32 D_800EA520[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E4710[];
extern struct 
{
  s32 a;
  s32 b;
} D_80186894;
extern const f32 D_8018D5D0;
extern const f32 D_8018D5D4;
extern const f32 D_8018D5D8;
extern const f32 D_8018D5DC;
extern u8 D_8018E030[];
extern u8 D_8018E1E0[];
extern u8 D_8018E208[];
extern u8 D_8018E221;
extern u8 D_8018E224[];
void func_8000B6BC(s32);
void func_8000C000(s32);
f32 func_800189E4(void);
s32 func_80018A44(s32);
void func_800A7678(s32);
void func_800AA018();
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B1900(u16);
void func_800BB4E4(s32, s32, s32);
s32 func_8016097C(s32);
s32 func_80161A54(s32);
void func_8016253C(s32 arg0)
{
  s32 s2;
  s32 s1;
  s32 s0;
  s32 i;
  u8 *sp30;
  f32 fa0;
  f32 fa1;
  s32 sp40;
  sp40 = D_800E9E20[IDX];
  s2 = D_800E98E0[IDX];
  D_800DF150[IDX] = 0;
  func_800AECC0(2.0f);
  func_800AED20(2.0f);
  D_800E3750[IDX] = 0.0f;
  D_800E3210[IDX] = D_800E3750[IDX];
  D_800E3C90[IDX] = D_8018D5D0;
  D_800E9FE0[IDX] = 2;
  func_800AA018(D_80186894.a, D_800E3750);
  if (D_80186894.b != 0)
  {
    func_800AA018(D_80186894.b ^ 0);
  }
  func_8000B6BC(0x3C);
  s1 = 0;
  s0 = (s32) (((f32) (D_8018E221 - sp40)) * 20.0f);
  if (s0 > 0)
  {
    do
    {
      func_8000B6BC(1);
      s1++;
    }
    while (s1 != s0);
    s1 = 0;
  }
  func_8000B6BC(func_80018A44(10) + 1);
  D_800E9FE0[IDX] = 3;
  D_800E2950[IDX] += 10.0f;
  func_8000C000(arg0);
  fa0 = ((250.0f - D_800E2790[IDX]) / 90.0f) - (func_800189E4() * 3.0f);
  D_800E3210[IDX] = fa0;
  D_800E3750[IDX] = D_8018D5D4;
  fa1 = fa0 * 1.5f;
  if (fa1 < 0.0f)
  {
    D_800E3C90[IDX] = -fa1;
  }
  else
  {
    D_800E3C90[IDX] = fa1;
  }
  while (D_800E2790[IDX] > 250.0f)
  {
    func_8000B6BC(1);
  }

  sp30 = D_8018E208 + s2;
  do
  {
    s0 = func_80161A54(sp40);
    if ((s0 != 0xFF) && (func_8016097C(s0) != 0))
    {
      func_800A7678(0xF1);
      if (D_8018E224[s0] == 4)
      {
        func_800BB4E4(s0, 0xB, 0xA);
      }
      if (D_8018E1E0[s0] < 0x63)
      {
        D_8018E1E0[s0]++;
      }
      if (D_800EA520[((s32 *) D_8018E030)[s0]] != 4)
      {
        D_800EA520[((s32 *) D_8018E030)[s0]] = 0xC;
      }
      *sp30 = 2;
      func_800B1900(HW);
    }
    s1++;
  }
  while (s1 != 3);
  while (D_800E2790[IDX] > 110.0f)
  {
    func_8000B6BC(1);
  }

  D_800E3750[IDX] = 0.0f;
  D_800E3210[IDX] = D_800E3750[IDX];
 D_800E3C90[IDX] = D_8018D5D8; s1 = 0x14; do {
    D_800E4710[IDX] = ((f32) s1) * D_8018D5DC;
    D_800E3210[IDX] = -5.0f;
    func_8000B6BC(1);
    s1--;
  }
  while (s1 >= 0);
  *sp30 = 2;
  func_800B1900(HW);
}
