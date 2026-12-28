#include "common.h"
/* permute.py: 1 words differ (started at 40) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern u8 D_800E7880[];
extern s32 D_800E8E60[];
void func_800A447C(s32, s32, void *);
s32 func_801A0D50(s32 *, u8 **);
s32 func_801A3280(u8);
extern s32 D_801C7FF0;
extern s32 D_8021BFCC;
extern s32 D_8021BFFC;
extern s32 func_801E89B8_ovl8;
extern s32 func_801E8A38_ovl8;
void func_801E8860_ovl8(s32 arg0)
{
  s32 var_v0;
  u8 *temp_v1;
  u8 temp_a0;
  *((s8 *) (((0, (u8 *) D_800E1B50[*D_8004A7C4])) + 0x39)) = -1;
  D_800DF150[*D_8004A7C4] = &func_801E8A38_ovl8;
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C7FF0;
  func_801A0D50(&func_801E89B8_ovl8, D_800E1B50);
  var_v0 = *D_8004A7C4;
  temp_v1 = &D_800E7880[var_v0];
  if (D_800E8E60[var_v0] == 1)
  {
    temp_a0 = *temp_v1;
    if (temp_a0 < 6U)
    {
      *temp_v1 = temp_a0 + 6;
      func_801A3280(temp_a0);
      var_v0 = *D_8004A7C4;
    }
  }
  func_800A447C(D_800E7880[var_v0], 0xC, &D_8021BFCC);
  loop_4:
  func_800A447C(D_800DDC50[*D_8004A7C4], 3, &D_8021BFFC);

  goto loop_4;
}

