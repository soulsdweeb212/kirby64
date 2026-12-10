#include "common.h"
/* permute.py: 0 words differ (started at 24) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
void func_80111550(s32);
s32 func_80111C88(void *, s32);
void func_80111ECC(s32);
s32 func_8021F658_ovl18();
s32 func_8021F5CC_ovl18(void)
{
  u8 *sp1C;
  s32 temp_v1;
  temp_v1 = *D_8004A7C4;
  sp1C = D_800E1B50[temp_v1];
  if (sp1C == NULL)
  {
    return 0;
  }
  if ((*((void **) (((u8 *) sp1C) + 0x8C))) == NULL)
  {
    return 0;
  }
  sp1C = sp1C;
  func_80111550(temp_v1 ^ 0);
  func_80111ECC(func_80111C88(*((void **) (((u8 *) sp1C) + 0x8C)), *D_8004A7C4));
  return func_8021F658_ovl18();
}

