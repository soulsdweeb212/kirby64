#include "common.h"
/* permute.py: 0 words differ (started at 13) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E9020[];
void func_800A9EA4(s32);
void func_800AFA14(void);
void func_800B6B8C(s32 arg0);
extern s32 D_801CC3A0;
extern f32 D_8021DA48;
void func_80202348_ovl8(s32 arg0)
{
  u8 *new_var;
  s32 temp_a1;
  s32 temp_a1_2;
  u8 *temp_v1;
  temp_a1 = *D_8004A7C4;
  temp_a1_2 = *D_8004A7C4;
  temp_v1 = D_800E1B50[temp_a1];
  D_800DEF90[temp_a1] = func_800B6B8C;
  *((s32 **) (((u8 *) temp_v1) + 0x98)) = &D_801CC3A0;
  new_var = temp_v1;
  *((s8 *) (((u8 *) new_var) + 0x3C)) = 0;
  D_800E9020[*D_8004A7C4] = 0.0f;
  D_800DDFD0[*D_8004A7C4] = 1;
  func_800A9EA4(0x101E0);
  D_800E6690[*D_8004A7C4] = 0.0f;
  temp_a1_2 = *D_8004A7C4;
  D_800E64D0[temp_a1_2] = D_800E6690[*D_8004A7C4];
  D_800E6850[*D_8004A7C4] = D_8021DA48;
  D_800E3210[*D_8004A7C4] = -1.0f;
  func_800AFA14();
}

