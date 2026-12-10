#include "common.h"
/* permute.py: 0 words differ (started at 26) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
s32 func_800AA018(s32);
s32 func_800AFA14(f32 *);
extern s32 D_8022AB5C;
extern f32 D_8022BC8C;
void func_802265FC_ovl18(s32 arg0)
{
  s32 *new_var4;
  s32 temp_v1;
  int new_var3;
  u8 *new_var;
  f32 *new_var2;
  new_var3 = 0;
  *((s32 **) ((new_var = (u8 *) D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_8022AB5C;
  D_800DDFD0[*D_8004A7C4] = new_var3;
  new_var2 = D_800E6690;
  func_800AA018(0x10006);
  new_var4 = D_8004A7C4;
 D_800E6690[*new_var4] = .0f; temp_v1 = *new_var4; D_800E64D0[*new_var4] = new_var2[*new_var4];
  D_800E6850[*new_var4] = D_8022BC8C;
  func_800AFA14(D_800E6690);
}
