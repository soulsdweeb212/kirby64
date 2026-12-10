#include "common.h"
/* permute.py: 0 words differ (started at 11) */

extern s32 *D_8004A7C4;
extern u8 D_800E7880[];
s32 func_800B1900(s32);
s32 func_8021E978_ovl18();
s32 func_8021ED10_ovl18();
s32 func_8021ED3C_ovl18();
void func_8021F400_ovl18(void)
{
  s32 var_v1;
  int temp_v0;
  int new_var;
  var_v1 = *D_8004A7C4;
  temp_v0 = D_800E7880[var_v1];
  switch (temp_v0)
  {
    case 0:
      func_8021ED3C_ovl18();
      var_v1 = *D_8004A7C4;
      break;

    case 1:
      func_8021E978_ovl18();
      var_v1 = *D_8004A7C4;
      break;

    case 2:
      func_8021ED10_ovl18();
      var_v1 = *D_8004A7C4;
 do { } while (0);
      break;

  }

  temp_v0 = var_v1;
  new_var = temp_v0 & 0xFFFF;
  func_800B1900(new_var);
}
