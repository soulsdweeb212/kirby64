#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
s32 func_800A9EA4(s32);
s32 func_800AECC0(f32);
s32 func_800AED20(f32);
s32 func_800AFA14(f32 *);
extern s32 D_801CB95C;
extern f32 D_8021CF58;
extern f32 D_8021CF5C;
void func_801DC1F4_ovl8(s32 arg0)
{
  int new_var;
  s32 temp_v1;
  func_800AECC0(D_800D6B10);
  new_var = 1;
  func_800AED20(D_800D6B10);
  D_800DDFD0[*D_8004A7C4] = new_var;
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CB95C;
  func_800A9EA4(0x1019B);
  D_800E6690[*D_8004A7C4] = 0.0f;
  ;
  D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
  D_800E6850[*D_8004A7C4] = D_8021CF58;
  D_800E3210[*D_8004A7C4] = 0.0f;
  D_800E3750[*D_8004A7C4] = D_8021CF5C;
  D_800E3C90[*D_8004A7C4] = 10.0f;
  func_800AFA14(D_800E6690);
}

