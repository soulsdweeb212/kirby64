#include "common.h"
/* permute.py: 0 words differ (started at 6) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
void func_800A9EA4(s32);
void func_800AFA14(void);
extern s32 D_801CC748;
void func_8020A620_ovl8(s32 arg0)
{
  u8 *new_var2;
  u8 *new_var;
  s32 temp_v0;
  new_var2 = D_800E1B50[*D_8004A7C4];
  new_var = ((u8 *) new_var2) + 0x98;
  temp_v0 = *D_8004A7C4;
  D_800DDFD0[temp_v0] = 4;
  *((s32 **) new_var) = &D_801CC748;
  func_800A9EA4(0x1001B);
  func_800A9EA4(0x1001C);
  func_800AFA14();
}

