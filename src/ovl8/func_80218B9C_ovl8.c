#include "common.h"
/* permute.py: 0 words differ (started at 12) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
void func_800AA018(s32);
void func_800AFA14(void);
extern s32 D_801CCF4C;
void func_80218B9C_ovl8(s32 arg0)
{
  u8 *new_var;
  s32 temp_v0;
  temp_v0 = *D_8004A7C4;
  if (!(*D_8004A7C4))
  {
  }
  D_800DDFD0[temp_v0] = 0;
  new_var = D_800E1B50[temp_v0];
  *((s32 **) (((u8 *) new_var) + 0x98)) = &D_801CCF4C;
  do
  {
  }
  while (0);
  D_800E8920[*D_8004A7C4] = 1 & 0xFFFFFFFFu;
  func_800AA018(0x100AA);
  func_800AFA14();
}

