#include "common.h"
/* permute.py: 0 words differ (started at 5) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
void func_800FD570(s32, s32, f32, f32, f32);
void func_801A43BC(s32 arg0)
{
  u8 *new_var;
  new_var = D_800E1B50[*D_8004A7C4];
  func_800FD570(0, *((s32 *) (((u8 *) (*((void **) (((u8 *) new_var) + 0x94)))) + 0x18)), 0.0f, 0.0f, 0.0f);
}

