#include "common.h"

extern s32 D_8018E030[];
extern s32 D_8018E050[];
extern f32 func_8002D6E0(f32);
typedef struct A
{
  u8 pad[0x3C];
  struct 
  {
    u8 pad[0x10];
    struct 
    {
      u8 pad[0x38];
      f32 f;
    } *c;
  } *b;
} A;
extern A *D_800DE350[];
extern f32 D_800E25D0[];
extern f32 D_800EA6E0[];
extern f32 D_800EAA60[];
extern s32 D_800EA520[];
f32 func_801619E0(s32 a0);
void func_80161610(s32 a0)
{
  s32 i = D_8018E030[a0];
  f32 d = D_800EAA60[i];
  D_800E25D0[i] += D_800EAA60[i];
  if (d < 0.0f)
  {
    if (D_800E25D0[i] <= D_800EA6E0[i])
    {
      D_800E25D0[i] = D_800EA6E0[i];
    }
  }
  else
    if (D_800EA6E0[i] <= D_800E25D0[i])
  {
    D_800E25D0[i] = D_800EA6E0[i];
  }
}

void func_801615D8(s32 a0, f32 a1);
f32 func_8016142C(s32 a0);
