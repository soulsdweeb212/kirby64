#include "common.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
f32 func_8001DF68(f32, M2C_UNK);
f32 func_8001E000(f32 arg0, f32 arg1, M2C_UNK arg2)
{
  f32 sp4C;
  f32 temp_fs0;
  f32 temp_fs2;
  f32 var_fs0;
  f32 var_fs1;
  s32 var_s0;
  temp_fs2 = (arg1 - arg0) / 8;
 var_fs1 = 0.0f; var_s0 = 2; sp4C = temp_fs2; var_fs0 = arg0 + temp_fs2;
  do
  {
    if (!(var_s0 & 1))
    {
      var_fs1 += 4.0f * func_8001DF68(var_fs0, arg2);
    }
    else
    {
      var_fs1 += 2.0f * func_8001DF68(var_fs0, arg2);
    }
    var_s0 += 1;
    var_fs0 += temp_fs2;
  }
  while (var_s0 != 9);
  temp_fs0 = func_8001DF68(arg0, arg2);
  return ((func_8001DF68(arg1, arg2) + (temp_fs0 + var_fs1)) * sp4C) / 3.0f;
}
