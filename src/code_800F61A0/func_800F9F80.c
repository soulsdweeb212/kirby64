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
M2C_UNK func_80018DEC(M2C_UNK *, s32, s32);
f32 func_800A44BC(M2C_UNK *, M2C_UNK *);
f32 func_800A4534(M2C_UNK *);
f32 func_800F9F80(s32 arg0, s32 arg1, s32 arg2)
{
  M2C_UNK *new_var;
  M2C_UNK *new_var3;
  M2C_UNK sp2C;
  f32 sp1C;
  M2C_UNK *new_var2;
  M2C_UNK sp20;
  new_var3 = &sp2C;
  func_80018DEC(new_var3, arg2, arg1);
  func_80018DEC(&sp20, arg0, arg1);
  new_var = &sp2C;
  ;
  new_var2 = &sp20;
  return func_800A44BC(new_var, new_var2) / func_800A4534(new_var);
}
