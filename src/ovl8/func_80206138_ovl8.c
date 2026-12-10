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
void func_8020554C_ovl8(s32 arg0);
extern s32 D_801C41C4;
extern s32 D_801CB548;
extern f32 D_8021DA98;
void func_80206138_ovl8(s32 arg0)
{
  u8 *sp1C;
  f32 new_var;
  f32 sp18;
  s32 temp_v1;
  f32 new_var2;
  new_var = D_800E7B20[*D_8004A7C4];
  temp_v1 = *D_8004A7C4;
  sp1C = D_800E1B50[temp_v1];
  D_800DDFD0[temp_v1] = 5;
  sp1C = sp1C;
  new_var = D_800E7B20[*D_8004A7C4];
  new_var2 = new_var;
  sp18 = new_var2;
  func_80198880(&D_801C41C4);
  D_800E7B20[*D_8004A7C4] = sp18;
  *((s32 **) (((u8 *) sp1C) + 0x98)) = &D_801CB548;
  func_801A0D50(func_8020554C_ovl8);
  D_800E8920[*D_8004A7C4] = 0;
  D_800E3210[*D_8004A7C4] = 0.0;
  D_800E3750[*D_8004A7C4] = -0.5f;
  D_800E3C90[*D_8004A7C4] = D_8021DA98;
  func_800AFA14();
}

