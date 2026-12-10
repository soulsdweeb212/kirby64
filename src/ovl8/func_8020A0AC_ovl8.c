#include "common.h"
/* permute.py: 0 words differ (started at 10) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
void func_800A9EA4(s32);
void func_800AFA14(void);
extern s32 D_801CC700;
void func_8020A0AC_ovl8(s32 arg0)
{
  s32 temp_v0;
  u8 *new_var;
  new_var = (u8 *) D_800E1B50[*D_8004A7C4];
  temp_v0 = *D_8004A7C4;
  D_800DDFD0[temp_v0] = 2;
  *((s32 **) (new_var + 0x98)) = &D_801CC700;
  D_800E8920[*D_8004A7C4] = 0;
  func_800A9EA4(0x10019);
  func_800A9EA4(0x1001A);
  func_800AFA14();
}

