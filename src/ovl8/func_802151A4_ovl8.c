#include "common.h"
/* permute.py: 0 words differ (started at 11) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
void func_800AA018(s32);
void func_800AF27C(void);
extern s32 D_801CCC58;
void func_802151A4_ovl8(s32 arg0)
{
  s32 temp_v0;
  u8 *new_var;
  temp_v0 = *D_8004A7C4;
  new_var = D_800E1B50[*D_8004A7C4];
  D_800DDFD0[temp_v0] = 1;
  *((s32 **) (((u8 *) new_var) + 0x98)) = &D_801CCC58;
  func_800AA018(0x10003);
  func_800AF27C();
  D_800DDC50[*D_8004A7C4] = 0;
}

