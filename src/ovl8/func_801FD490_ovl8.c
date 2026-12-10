#include "common.h"
/* permute.py: 0 words differ (started at 11) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
s32 func_800A9EA4(s32, u8 *, s32 **, f32 *);
s32 func_800AFA14();
extern s32 D_801CC1F0;
void func_801FD490_ovl8(s32 arg0)
{
  s32 temp_v1;
  u8 *temp_a1;
  temp_a1 = D_800E1B50[*D_8004A7C4];
  *((s32 **) (((u8 *) temp_a1) + 0x98)) = &D_801CC1F0;
  D_800DDFD0[*D_8004A7C4] = 0;
  D_800E3750[*D_8004A7C4] = 0.0f;
  ;
  D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
  func_800A9EA4(0x10127, temp_a1, &D_8004A7C4, D_800E3750);
  func_800AFA14();
}

