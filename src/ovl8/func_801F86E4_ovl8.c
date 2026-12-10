#include "common.h"
/* permute.py: 0 words differ (started at 10) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
void func_8019A580(s32 arg0);
extern s32 D_801CBEB4;
void func_801F86E4_ovl8(s32 arg0)
{
  u8 *new_var;
  *((s32 **) (((u8 *) (new_var = D_800E1B50[*D_8004A7C4])) + 0x98)) = &D_801CBEB4;
  func_8019A580(arg0);
}

