#include "common.h"
/* permute.py: 0 words differ (started at 8) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E7B20[];
extern s32 D_800E8920[];
void func_800AFA14(void);
void func_80198880(void *);
void func_801A0D50(void *);
void func_802063AC_ovl8(s32 arg0);
extern s32 D_801C41C4;
extern s32 D_801CB548;
extern f32 D_8021DAB4;
void func_80206F20_ovl8(s32 arg0)
{
  u8 *new_var2;
  f32 sp18;
  u8 *new_var;
  u8 *sp1C;
  s32 temp_v1;
  temp_v1 = *D_8004A7C4;
  sp18 = D_800E7B20[*D_8004A7C4];
  new_var2 = D_800E1B50[temp_v1];
  D_800DDFD0[temp_v1] = 5;
  sp1C = new_var2;
  sp18 = D_800E7B20[*D_8004A7C4];
  new_var = sp1C;
  func_80198880(&D_801C41C4);
  D_800E7B20[*D_8004A7C4] = sp18;
  *((s32 **) (((u8 *) new_var) + (0x98 & 0xFFFFFFFFu))) = &D_801CB548;
  func_801A0D50(func_802063AC_ovl8);
  D_800E8920[*D_8004A7C4] = 0;
  D_800E3210[*D_8004A7C4] = 0.0f;
  D_800E3750[*D_8004A7C4] = -0.5f;
  D_800E3C90[*D_8004A7C4] = D_8021DAB4;
  func_800AFA14();
}

