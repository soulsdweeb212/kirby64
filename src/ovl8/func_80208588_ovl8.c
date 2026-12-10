#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern s32 D_800E9560[];
s32 func_800A8234(s32, s32, s32);
void func_80208588_ovl8(s32 arg0)
{
  u8 *sp1C;
  s32 temp_v1;
 sp1C = D_800E1B50[*D_8004A7C4]; *((s32 *) (((u8 *) sp1C) + 0x34)) = func_800A8234(3, 2, arg0);
  temp_v1 = *D_8004A7C4;
  D_800E9560[temp_v1] = (s32) D_800E6A10[*D_8004A7C4];
}
