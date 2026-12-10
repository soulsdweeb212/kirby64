#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
s32 func_800A9EA4(s32);
s32 func_800AFA14(f32 *);
s32 func_80223BB8_ovl18();
extern f32 D_8022BC28;
void func_80223C94_ovl18(s32 arg0)
{
  s32 temp_v1;
  D_800DDFD0[*D_8004A7C4] = 0;
  func_800A9EA4(0x10238);
  func_80223BB8_ovl18();
  D_800E3750[*D_8004A7C4] = 0.0f;
  ;
  D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
  D_800E3C90[*D_8004A7C4] = D_8022BC28;
  func_800AFA14(D_800E3750);
}

