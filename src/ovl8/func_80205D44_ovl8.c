#include "common.h"
/* permute.py: 0 words differ (started at 10) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E7B20[];
s32 func_800A9EA4(s32);
s32 func_800AFA14(f32 *);
s32 func_80198880(s32 *);
s32 func_801A0D50(s32 *);
extern s32 D_801C417C;
extern s32 D_801CC49C;
extern f32 D_8021DA8C;
extern s32 func_8020554C_ovl8;
void func_80205D44_ovl8(s32 arg0)
{
  u8 *sp1C;
  f32 sp18;
  s32 temp_v1;
  s32 temp_v1_2;
  temp_v1 = *D_8004A7C4;
  sp18 = D_800E7B20[*D_8004A7C4];
  sp1C = D_800E1B50[temp_v1];
  D_800DDFD0[temp_v1] = 3;
  sp18 = D_800E7B20[*D_8004A7C4];
  func_80198880(&D_801C417C);
  D_800E7B20[*D_8004A7C4] = sp18;
  *((s32 **) (((u8 *) sp1C) + 0x98)) = &D_801CC49C;
  func_801A0D50(&func_8020554C_ovl8);
  temp_v1 = 0x10238;
  func_800A9EA4(temp_v1);
  D_800E3750[*D_8004A7C4] = .0f;
  ;
  D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
  D_800E3C90[*D_8004A7C4] = D_8021DA8C;
  func_800AFA14(D_800E3750);
}

