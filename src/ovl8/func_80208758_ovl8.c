#include "common.h"
/* permute.py: 0 words differ (started at 6) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
void func_800A22D4(s32);
void func_80208758_ovl8(s32 arg0)
{
  u8 *temp_v0;
  s32 temp_v1;
  temp_v0 = D_800E1B50[*D_8004A7C4];
  temp_v1 = *((s32 *) (((u8 *) temp_v0) + 0x34));
  if (temp_v1 != 0)
  {
    temp_v0 = temp_v0;
    func_800A22D4(temp_v1 ^ 0);
    *((s32 *) (((u8 *) temp_v0) + 0x34)) = 0;
    temp_v0 = D_800E1B50[*D_8004A7C4];
  }
}

