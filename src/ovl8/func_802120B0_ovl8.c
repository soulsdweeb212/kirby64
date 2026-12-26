#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
void func_800AA018(s32);
void func_800AF27C(void);
extern s32 D_801CCA60;
void func_802120B0_ovl8(s32 arg0)
{
  u8 *new_var;
  s32 temp_v0;
  s32 new_var3;
  new_var3 = *D_8004A7C4;
  temp_v0 = *D_8004A7C4;
  if (1)
  {
    s32 new_var2;
    new_var = (u8 *) D_800E1B50[temp_v0];
    new_var2 = temp_v0;
    D_800DDFD0[new_var2] = 5;
    *((s32 **) (new_var + 0x98)) = &D_801CCA60;
    D_800E8920[*D_8004A7C4] = 1;
  }
  func_800AA018(0x100E6);
  func_800AA018(0x100E7);
  temp_v0 = new_var3;
  func_800AF27C();
  D_800E98E0[*D_8004A7C4] = 5;
  D_800DDC50[*D_8004A7C4] = 0;
}

