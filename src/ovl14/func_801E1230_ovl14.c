#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800D6B54;
extern s32 D_800D70AC;
extern s32 D_800D70CC;
extern s32 D_800D70D4;
extern s32 D_800D7154;
extern s32 D_800DDFD0[];
extern s32 D_800E0D50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3AD0[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern s32 D_800E8E60[];
extern s32 D_800E9AA0[];
extern f32 D_800EA6E0[];
extern f32 D_801E6898;
extern f32 D_801E689C;
extern f32 D_801E68A0;
s32 D_801BC794(s32);
void func_8000B6BC(s32);
void func_800AECC0(f32);
void func_800AFA14(void);
void func_800B33F4(void);
void func_8019F1EC(void);
void func_801E1230_ovl14(s32 arg0)
{
  f32 t;
  f32 step;
  f32 step2;
  s32 idx;
  D_800D70AC = 0;
  D_800DDFD0[*D_8004A7C4] = 11;
  func_800B33F4();
  D_800E9AA0[*D_8004A7C4] = 0;
  D_800D7154 = 0;
  D_800D70D4 = 6;
  if (D_800D6B54 == 0)
  {
    func_8019F1EC();
  }
  D_800E3210[*D_8004A7C4] = 0.0f;
  D_800E3750[*D_8004A7C4] = -0.25f;
  D_800E3050[*D_8004A7C4] = -2.0f;
  D_800E3590[*D_8004A7C4] = 0.0f;
  D_800EA6E0[D_800E0D50[*D_8004A7C4]] = -2.0f;
  t = 1.0f;
 if (t > 0.0f) { step = D_801E6898; do { func_800AECC0(D_800D6B10 * t); func_8000B6BC(1); D_800E3050[*D_8004A7C4] = (-2.0f) * t; t -= step; } while (t > 0.0f); t = 1.0f; }
  step2 = D_801E689C;
  func_800AECC0(0.0f);
  D_800E3590[*D_8004A7C4] = 0.0f;
  D_800E3050[*D_8004A7C4] = D_800E3590[*D_8004A7C4];
  D_800E3AD0[*D_8004A7C4] = D_801E68A0;
  func_8000B6BC(90 ^ 0);
  while (t > 0.0f)
  {
    D_800EA6E0[D_800E0D50[*D_8004A7C4]] = (-2.0f) * t;
    t -= step2;
  }

  D_800EA6E0[D_800E0D50[*D_8004A7C4]] = 0.0f;
  idx = D_801BC794(4);
  if (idx != (-1))
  {
    D_800E5F90[idx] = D_800E5F90[D_800D70CC];
    D_800E6BD0[idx] = D_800E6BD0[D_800D70CC];
    D_800E25D0[idx] = D_800E25D0[*D_8004A7C4];
    D_800E2790[idx] = D_800E2790[*D_8004A7C4] + 200.0f;
    D_800E2950[idx] = D_800E2950[*D_8004A7C4];
 D_800E8E60[idx] = 1; }
  func_800AFA14();
}
