#include "common.h"
/* permute.py: 0 words differ (started at 3) */

extern s32 *D_8004A7C4;
extern s32 D_800E9C60[];
void func_80111550(s32);
s32 func_80111C88(void *, s32);
void func_80111ECC(s32);
void func_801A0C70(void);
extern s32 D_801C9208;
void func_8020ABAC_ovl8(s32 arg0)
{
  s32 temp_v0;
  temp_v0 = *D_8004A7C4;
  if (D_800E9C60[temp_v0] == 1)
  {
    func_80111550(temp_v0 & 0xFFFFFFFFFFFFFFFFu);
    func_80111ECC(func_80111C88(&D_801C9208, *D_8004A7C4));
    func_801A0C70();
  }
}

