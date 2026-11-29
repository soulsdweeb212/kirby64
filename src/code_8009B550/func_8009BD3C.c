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
M2C_UNK D_8009C4E0(s32, M2C_UNK, s32);
s32 func_8009BA74(M2C_UNK, s32, M2C_UNK, u16, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
s32 func_8009BD3C(s32 arg0, M2C_UNK arg1, u16 arg2, s32 arg3, s32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10, f32 arg11, f32 arg12, f32 arg13, s32 arg14, s32 arg15)
{
  s32 temp_v0;
  s32 sp54;
  s32 var_a0;
  temp_v0 = func_8009BA74(0, arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10, arg11, arg12, arg13, arg14, arg15);
  var_a0 = temp_v0;
  if (temp_v0 != 0)
  {
    sp54 = temp_v0;
    D_8009C4E0(var_a0, 0, arg0 >> 3);
    var_a0 = sp54;
  }
  return var_a0;
}
