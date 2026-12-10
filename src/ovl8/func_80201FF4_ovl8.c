#include "common.h"
/* permute.py: 0 words differ (started at 33) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E9E20[];
void func_800A9EA4(s32);
void func_800AFA14(void);
extern s32 D_801CC37C;
extern f32 D_8021DA40;
void func_80201FF4_ovl8(s32 arg0)
{
  u8 *new_var;
  s32 temp_v1;
  new_var = (u8 *) D_800E1B50[*D_8004A7C4];
  *((s32 **) (new_var + 0x98)) = &D_801CC37C;
  D_800DDFD0[*D_8004A7C4] = 2;
  D_800E9E20[*D_8004A7C4] = 0;
  func_800A9EA4(0x101E5);
  temp_v1 = *D_8004A7C4;
  D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_8021DA40;
  D_800E6690[*D_8004A7C4] = 0.0f;
  D_800E6850[*D_8004A7C4] = D_8021DA40;
  D_800E9E20[*D_8004A7C4] = 1;
  func_800AFA14();
}

