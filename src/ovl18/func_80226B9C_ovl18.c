#include "common.h"
/* permute.py: 0 words differ (started at 4) */

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
s32 func_800A5B14(s32, s32, s32, s32, s32);
s32 func_800AF8C0(s32, s32, s32);
s32 func_800AFA14();
extern s32 D_800D6B64;
void func_80226B9C_ovl18(s32 arg0)
{
  s32 *new_var2;
  s32 var_a0;
  s32 *new_var;
  D_800E2790[*D_8004A7C4] = 117.0f;
 do { if (D_800D6B64 != 0) { var_a0 = 0x50130; new_var2 = &(*D_8004A7C4); D_800E25D0[*new_var2] = 56.0f; } else { var_a0 = 0x5012F; new_var = &(*D_8004A7C4); D_800E25D0[*new_var] = 169.0f; } func_800AF8C0(var_a0, 0xE, 2); func_800A5B14(arg0, 0x46, 0x46, 0, 0xFF); func_800AFA14(); } while (0);
}
