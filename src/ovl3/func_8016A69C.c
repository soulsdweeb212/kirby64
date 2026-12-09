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
extern volatile unsigned char D_80187384;
s32 func_8016A69C(s32 arg0)
{
  M2C_UNK *new_var;
  M2C_UNK *new_var2;
  new_var = (&D_80187384) + (arg0 * 4);
  new_var2 = new_var;
  return *new_var2;
}
