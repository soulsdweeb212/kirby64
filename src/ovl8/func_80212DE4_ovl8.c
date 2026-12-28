#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
extern s32 D_801CCB38;
void func_80212DE4_ovl8(s32 arg0)
{
  u8 *temp_v0;
  temp_v0 = D_800E1B50[*D_8004A7C4];
  D_800DDFD0[*D_8004A7C4] = 3;
  *((s32 **) (temp_v0 + 0x98)) = &D_801CCB38;
  func_800A9EA4(0x10161);
  D_800E64D0[*D_8004A7C4] = 2.0f * D_800E6A10[*D_8004A7C4];
  D_800E6690[*D_8004A7C4] = 0.0f;
  D_800E6850[*D_8004A7C4] = 2.0f;
  D_800E3210[*D_8004A7C4] = 6.0f;
  D_800E3750[*D_8004A7C4] = 0.0f;
  D_800E3C90[*D_8004A7C4] = 6.0f;
  func_8000B6BC(5);
  D_800DDC50[*D_8004A7C4] = 4;
}
