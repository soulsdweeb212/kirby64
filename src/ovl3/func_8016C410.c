#include "common.h"

typedef struct 
{
  char p[0x10];
  s32 f10;
} O;
extern s32 *D_8004A7C4;
extern O *D_800DFBD0[];
extern s32 D_800E98E0[];
extern s32 D_8018E268[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E41D0[];
void func_800B2340(f32 *, s32, s32);
void func_8016C410(s32 a0)
{
  f32 v[3];
  s32 u[2];
  s32 t = D_8018E268[D_800E98E0[*D_8004A7C4]];
  func_800B2340(v, D_800DFBD0[D_8018E268[D_800E98E0[*D_8004A7C4]]]->f10, t & 0xFFFFFFFF);
  D_800E25D0[*D_8004A7C4] = v[0];
  D_800E2790[*D_8004A7C4] = v[1];
  D_800E2950[*D_8004A7C4] = v[2];
  D_800E41D0[*D_8004A7C4] = D_800E41D0[D_8018E268[D_800E98E0[*D_8004A7C4]]];
}
