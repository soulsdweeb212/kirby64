#include "common.h"
/* permute.py: 0 words differ (started at 14) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E98E0[];
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AF27C(void);
extern s32 D_801CCA60;
void func_80211D3C_ovl8(s32 arg0)
{
  s32 **new_var;
  s32 temp_v0;
  u8 *new_var2;
  temp_v0 = *D_8004A7C4;
  new_var2 = (u8 *) D_800E1B50[*D_8004A7C4];
  new_var = (s32 **) (new_var2 + 0x98);
  D_800DDFD0[temp_v0] = 1;
  *new_var = &D_801CCA60;
  func_800AA018(0x100E8);
  func_800AA018(0x100E9);
  func_800A7678(0x21F);
  func_800AF27C();
  D_800E98E0[*D_8004A7C4] = 5;
  D_800DDC50[*D_8004A7C4] = 0;
}

