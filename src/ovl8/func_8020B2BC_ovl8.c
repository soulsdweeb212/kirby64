#include "common.h"
/* permute.py: 0 words differ (started at 22) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
void func_800AA864(s32, s32);
extern s32 D_801CC7D8;
void func_8020B2BC_ovl8(s32 arg0)
{
  u8 *new_var;
  *((s32 **) ((new_var = (u8 *) D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CC7D8;
  D_800DDFD0[*D_8004A7C4] = 2;
  func_800AA864(0x1003C, 2);
  D_800DDC50[*D_8004A7C4] = 0;
}

