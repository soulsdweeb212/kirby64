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
s32 func_8009BC4C(M2C_UNK, s32, M2C_UNK);
s32 func_8009BE04(s32 arg0, M2C_UNK arg1)
{
  s32 new_var;
  s32 sp1C;
  s32 temp_v0;
  s32 var_a0;
  temp_v0 = func_8009BC4C(0, arg0, arg1);
  new_var = temp_v0;
  var_a0 = new_var;
  if (temp_v0)
  {
    sp1C = new_var;
    D_8009C4E0(var_a0, 0, arg0 >> 3);
    var_a0 = sp1C;
  }
  return var_a0;
}
