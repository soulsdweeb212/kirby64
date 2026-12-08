#include "common.h"

void func_800B5A7C(void);
void func_801D12A4(void);
void func_800F8E6C(s32, f32 *);
extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern s32 D_800DE350[];
extern f32 D_800E2090[];
extern f32 D_800E2410[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern f32 D_800E5510[];
extern f32 D_800E56D0[];
extern f32 D_800E64D0[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
void func_801D1334(void)
{
  s32 *id;
  f32 *p;
  unsigned int new_var2;
  func_800B5A7C();
  id = D_8004A7C4;
  p = &D_800E64D0[*id];
  *p += D_800E5510[*id] + D_800E56D0[*id];
  func_800F8E6C(D_800DE350[*id], p);
  id = D_8004A7C4;
  p = &D_800E64D0[*id];
  if (1)
  {
    *p -= D_800E5510[*id] + D_800E56D0[*id];
  }
  if ((D_800E98E0[*id] != 0) && (D_800D7098[4] != 0))
  {
    p = D_800E3210;
    p[*id] = p[D_800D7098[0]];
  }
  else
    if (D_800E9C60[*id] == (new_var2 = 0))
  {
    D_800E3210[*id] = 0.0f;
  }
  func_801D12A4();
  id = D_8004A7C4;
  D_800E25D0[*id] += D_800E2090[*id];
  D_800E2790[*id] += D_800E3210[*id] + (D_800EA6E0[*id] += D_800EA8A0[*id]);
  D_800E2950[*id] += D_800E2410[*id];
}
