#include "common.h"
/* permute.py: 0 words differ (started at 10) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3050[];
extern f32 D_800E33D0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
void func_800A9EA4(s32);
void func_800AFA14(void);
void func_8021ACEC_ovl8(s32 arg0)
{
  s32 temp_v0;
  D_800DDFD0[*D_8004A7C4] = 0;
  {
  }
  func_800A9EA4(0x105E1);
  func_800A9EA4(0x105E0);
  temp_v0 = temp_v0;
  D_800E3050[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
  D_800E33D0[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
  func_800AFA14();
}

