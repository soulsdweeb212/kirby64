#include "common.h"
/* permute.py: 0 words differ (started at 6) */

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
extern f32 D_8021DAD4;
void func_80207DEC_ovl8(s32 arg0)
{
  s32 temp_v1;
  D_800DDFD0[*D_8004A7C4] = 0;
  D_800E3750[*D_8004A7C4] = 0.0f;
  temp_v1 = *D_8004A7C4;
  D_800E3210[temp_v1] = D_800E3750[*D_8004A7C4];
  D_800E3C90[*D_8004A7C4] = D_8021DAD4;
  func_800AECC0(D_800D6B10);
  func_800AED20(D_800D6B10);
  func_800A9EA4(0x101BD);
  func_800AFA14();
}

