#include "common.h"
/* permute.py: 0 words differ (started at 29) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E93A0[];
extern s32 D_800E9E20[];
s32 func_800AA864(s32, s32);
s32 func_800AFA14();
s32 func_800B3520(s32 **);
extern s32 D_801CC604;
void func_802087AC_ovl8(s32 arg0)
{
  u8 *new_var;
  new_var = D_800E1B50[*D_8004A7C4];
  *((s32 **) (((u8 *) new_var) + 0x98)) = &D_801CC604;
  D_800DDFD0[*D_8004A7C4] = 3;
  D_800E9E20[*D_8004A7C4] = 0;
  func_800B3520(&D_8004A7C4);
  D_800E93A0[*D_8004A7C4] = 0;
  func_800AA864(0x101FC, 1);
  D_800E9E20[*D_8004A7C4] = 1;
  func_800AFA14();
}

