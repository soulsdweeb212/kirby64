#include "common.h"
/* permute.py: 0 words differ (started at 12) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
void func_800A9EA4(s32);
void func_800AFA14(void);
extern s32 D_801CC868;
extern f32 D_8021DBA8;
void func_8020C664_ovl8(s32 arg0)
{
  s32 temp_v0;
  s32 new_var;
  u8 *new_var2;
  new_var2 = D_800E1B50[*D_8004A7C4];
  new_var = *D_8004A7C4;
  temp_v0 = new_var;
  D_800DDFD0[temp_v0] = 2;
  *((s32 **) (((u8 *) new_var2) + 0x98)) = &D_801CC868;
  func_800A9EA4(0x1006A);
  D_800E3750[*D_8004A7C4] = D_8021DBA8;
  D_800E3C90[*D_8004A7C4] = 10.0f;
  func_800AFA14();
}

