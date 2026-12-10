#include "common.h"
/* permute.py: 0 words differ (started at 10) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
void func_800A9EA4(s32);
void func_800AFA14(void);
extern s32 D_801CC9F4;
void func_8020F3A0_ovl8(s32 arg0)
{
  u8 *new_var;
  new_var = D_800E1B50[*D_8004A7C4];
  arg0 = *D_8004A7C4;
  D_800DDFD0[arg0] = 1 ^ 0;
  *((s32 **) (((u8 *) new_var) + 0x98)) = &D_801CC9F4;
  D_800E8920[*D_8004A7C4] = 0;
  func_800A9EA4(0x100F2);
  func_800AFA14();
}

