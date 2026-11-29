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
s32 func_8019DF0C();
extern volatile unsigned char D_800E8E60;
s32 func_8019E09C(void)
{
  M2C_UNK *new_var;
  s32 temp_v0;
  temp_v0 = func_8019DF0C();
  if (temp_v0 != (-1))
  {
    new_var = (&D_800E8E60) + (temp_v0 * 4);
    *new_var = 1;
  }
  return temp_v0;
}
