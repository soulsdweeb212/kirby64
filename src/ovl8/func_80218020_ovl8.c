#include "common.h"
/* permute.py: 0 words differ (started at 8) */

extern s32 *D_8004A7C4;
extern u8 D_800E7880[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
void func_800A447C(s32, s32, void *);
void func_800AECC0(f32);
void func_800AED20(f32);
extern s32 D_8021CD98;
void func_80218020_ovl8(s32 arg0)
{
  s32 temp_v1;
  func_800AECC0(2.0f);
  if (!D_8004A7C4)
  {
  }
  func_800AED20(2.0f);
  temp_v1 = *D_8004A7C4;
  if (D_800E7880[temp_v1] == 0)
  {
    D_800E98E0[temp_v1] = 0;
    D_800EA6E0[*D_8004A7C4] = 3.125f;
  }
  else
  {
    D_800EA6E0[temp_v1] = 0.0f;
  }
  func_800A447C((s32) D_800E7880[*D_8004A7C4], 2, &D_8021CD98);
}

