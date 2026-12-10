#include "common.h"
/* permute.py: 0 words differ (started at 32) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E93A0[];
extern s32 D_800E9720[];
extern s32 D_800E9E20[];
void func_800A9EA4(s32);
void func_800AFA14(void);
void func_800B3520(void);
s32 func_80208588_ovl8(s32);
s32 func_80208758_ovl8(s32);
s32 func_80208E44_ovl8(s32);
extern s32 D_801CC628;
void func_802088E4_ovl8(s32 arg0)
{
  s32 temp_v0;
  *((s32 **) (((0, D_800E1B50[*D_8004A7C4])) + 0x98)) = &D_801CC628;
  D_800DDFD0[*D_8004A7C4] = 7;
  func_800B3520();
  D_800E9720[*D_8004A7C4] = 0;
  D_800E93A0[*D_8004A7C4] = 0;
  D_800E9E20[*D_8004A7C4] = 1;
  func_800A9EA4(0x101F9);
  ;
  D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 6.0f;
  func_80208E44_ovl8(arg0);
  func_80208758_ovl8(arg0);
  func_80208588_ovl8(0xB7);
  func_800AFA14();
}

