#include "common.h"
/* permute.py: 0 words differ (started at 34) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E98E0[];
void func_800AA018(s32);
void func_800AFA14(void);
extern s32 D_801CBC98;
void func_801F2E6C_ovl8(s32 arg0)
{
  u8 *new_var;
  s32 temp_v1;
  new_var = D_800E1B50[*D_8004A7C4];
  *((s32 **) (((u8 *) new_var) + 0x98)) = &D_801CBC98;
  D_800E98E0[*D_8004A7C4] = 0x1F;
  D_800DDFD0[*D_8004A7C4] = 0;
  func_800AA018(0x10011);
  D_800E64D0[*D_8004A7C4] = 0.0f;
  ;
  D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.5f;
  D_800E6850[*D_8004A7C4] = 3.5f;
  D_800E3210[*D_8004A7C4] = 4.0f;
  D_800E3750[*D_8004A7C4] = -0.25f;
  func_800AFA14();
}

