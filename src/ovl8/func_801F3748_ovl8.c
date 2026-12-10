#include "common.h"
/* permute.py: 0 words differ (started at 32) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
void func_800A9EA4(s32);
void func_800AFA14(void);
void func_8019BC34(f32 arg0);
extern s32 D_801CBCBC;
void func_801F3748_ovl8(s32 arg0)
{
  s32 temp_v1;
  s32 **new_var;
  u8 *new_var2;
  new_var2 = (u8 *) D_800E1B50[*D_8004A7C4];
  new_var = (s32 **) (new_var2 + 0x98);
  *new_var = &D_801CBCBC;
  func_8019BC34(80.0f);
  D_800DDFD0[*D_8004A7C4] = 0;
  func_800A9EA4(0x10011);
  ;
  D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 3.0f;
  D_800E6690[*D_8004A7C4] = 0.0f;
  D_800E6850[*D_8004A7C4] = 3.0f;
  D_800E3210[*D_8004A7C4] = 1.0f;
  D_800E3750[*D_8004A7C4] = -0.125f;
  D_800E3C90[*D_8004A7C4] = 1.0f;
  func_800AFA14();
}

