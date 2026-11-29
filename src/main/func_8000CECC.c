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
f32 func_8000CECC(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5)
{
  f32 temp_ft4;
  f32 new_var;
  f32 temp_ft5;
  f32 temp_fv1;
  ;
  new_var = arg0;
  temp_fv1 = (2.0f * arg1) * arg0;
  temp_ft4 = (((3.0f * arg1) * arg1) * arg0) * arg0;
  return ((((((((6.0f * arg1) * arg1) * arg0) * new_var) * arg0) - (((6.0f * arg1) * arg0) * arg0)) * (arg2 - arg3)) + (arg4 * ((temp_ft4 - (2.0f * temp_fv1)) + 1.0f))) + (arg5 * (temp_ft4 - temp_fv1));
}
