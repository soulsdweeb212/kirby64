#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 D_800DDC50[];
s32 func_800A4270(s32 *);
s32 func_800AEC08(s32, s32, s32);
extern s32 D_80197120;
s32 func_801693C4_ovl5(s32 arg0)
{
  s32 temp_v0;
  s32 sp1C;
  temp_v0 = func_800AEC08(0x15, 0x3C & 0xFFu, 0x50);
  if (temp_v0 != (-1))
  {
    D_800DDC50[temp_v0] = arg0;
 ;
  }
  else
  {
    sp1C = temp_v0;
    func_800A4270(&D_80197120);
  }
  return temp_v0;
}
