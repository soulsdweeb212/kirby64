#include "common.h"

typedef struct P2
{
  s32 a;
  s32 b;
} P2;
extern s32 D_8018E030[];
extern P2 D_8018E1E8[];
extern s32 D_800EA520[];
extern f32 D_800E25D0[];
extern f32 D_800EA6E0[];
extern f32 D_800EAA60[];
extern f32 D_80186950[];
void func_80161470(s32 arg0, s32 arg1)
{
  f32 f0;
  f32 f1;
  D_800EA520[D_8018E030[arg0]] = 4;
 D_800EA520[D_8018E030[arg1]] = 5; f0 = D_800E25D0[D_8018E030[arg1]]; f1 = D_800E25D0[D_8018E030[arg0]];
  if (f0 < f1)
  {
    D_800EA6E0[D_8018E030[arg0]] = f1 - D_80186950[D_8018E1E8[arg1].a];
    D_800EA6E0[D_8018E030[arg1]] = D_80186950[D_8018E1E8[arg0].a] + f0;
  }
  else
  {
    D_800EA6E0[D_8018E030[arg0]] = D_80186950[D_8018E1E8[arg1].a] + f1;
    D_800EA6E0[D_8018E030[arg1]] = f0 - D_80186950[D_8018E1E8[arg0].a];
  }
  D_800EAA60[D_8018E030[arg0]] = (D_800EA6E0[D_8018E030[arg0]] - f1) / 10.0f;
  D_800EAA60[D_8018E030[arg1]] = f0;
  D_800EAA60[D_8018E030[arg1]] = (D_800EA6E0[D_8018E030[arg1]] - D_800EAA60[D_8018E030[arg1]]) / 10.0f;
}
