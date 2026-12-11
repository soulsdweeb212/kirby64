#include "common.h"
/* permute.py: 2 words differ (started at 17) */

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
void func_800A7F74(s32, s32, s32, f32, f32, f32);
void func_801A03B4(void);
s32 func_801A0D74(s32);
void func_80209698_ovl8(s32 arg0)
{
  s32 temp_v0;
  if (func_801A0D74(arg0) != 0)
  {
 temp_v0 = *D_8004A7C4; func_800A7F74(3, 2, 0, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[temp_v0]); }
  func_801A03B4();
}
