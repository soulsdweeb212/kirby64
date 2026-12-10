#include "common.h"
/* permute.py: 0 words differ (started at 29) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
void func_800A9EA4(s32);
void func_800AFA14(void);
s32 func_80208E44_ovl8(s32);
extern s32 D_801CC694;
extern f32 D_8021DAE8;
void func_80208CD0_ovl8(s32 arg0)
{
  u8 *new_var;
  new_var = D_800E1B50[*D_8004A7C4];
  *((s32 **) (((u8 *) new_var) + 0x98)) = &D_801CC694;
  D_800DDFD0[*D_8004A7C4] = 6;
  D_800E8920[*D_8004A7C4] = 0;
  func_800A9EA4(0x101F9);
  D_800E3210[*D_8004A7C4] = 10.0f;
  D_800E3750[*D_8004A7C4] = -1.5f;
  D_800E3C90[*D_8004A7C4] = D_8021DAE8;
  func_80208E44_ovl8(arg0);
  func_800AFA14();
}

