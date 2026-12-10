#include "common.h"
/* permute.py: 0 words differ (started at 13) */

extern s32 *D_8004A7C4;
extern u8 D_800E7880[];
extern s32 D_800E98E0[];
extern s32 D_800EA520[];
extern f32 D_800EA6E0[];
extern f32 D_800EB160[];
extern f32 D_800EB320[];
void func_800A447C(s32, s32, void *);
extern s32 D_8021C950;
void func_80209720_ovl8(s32 arg0)
{
  s32 *new_var;
  D_800E98E0[*D_8004A7C4] = 0;
  D_800EA520[*D_8004A7C4] = 0;
  new_var = &(*D_8004A7C4);
  D_800EA6E0[*D_8004A7C4] = 0.0;
  D_800EB160[*new_var] = 0.0f;
  D_800EB320[*new_var] = 0.0f;
  func_800A447C((s32) D_800E7880[*new_var], 2, &D_8021C950);
}

