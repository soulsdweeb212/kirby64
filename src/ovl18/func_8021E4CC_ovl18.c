#include "common.h"
/* permute.py: 0 words differ (started at 1) */

extern char D_8022BCD8;
s32 func_8021E4CC_ovl18(s32 arg0)
{
  u8 *new_var;
  s32 var_v1;
  void *temp_v0;
  temp_v0 = (arg0 * 4) + (&D_8022BCD8);
  var_v1 = 0;
  if ((*((u8 *) (((u8 *) temp_v0) + 0))) == 0)
  {
    var_v1 = 1;
  }
  new_var = (u8 *) temp_v0;
  if ((*((u8 *) (new_var + 1))) == 0)
  {
    var_v1 += 1;
  }
  if ((*((u8 *) (((u8 *) temp_v0) + 2))) == 0)
  {
    var_v1 = var_v1 + 1;
  }
  if ((*((u8 *) (((u8 *) temp_v0) + 3))) == 0)
  {
    var_v1 += 1;
  }
  return var_v1;
}

