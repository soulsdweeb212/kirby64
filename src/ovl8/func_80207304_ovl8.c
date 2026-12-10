#include "common.h"
/* permute.py: 0 words differ (started at 15) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern u8 *D_800E1B50[];
void func_800A447C(s32, s32, void *);
extern s32 D_801CC550;
extern s32 D_8021C8D8;
void func_80207304_ovl8(s32 arg0)
{
  u8 *new_var;
  new_var = (u8 *) D_800E1B50[*D_8004A7C4];
  *((s32 **) (new_var + 0x98)) = &D_801CC550;
  func_800A447C(D_800DDC50[*D_8004A7C4], 4, &D_8021C8D8);
}

