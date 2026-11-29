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
M2C_UNK func_800A4270(M2C_UNK *);
s32 func_800AEC08(M2C_UNK, M2C_UNK, M2C_UNK);
extern volatile unsigned char D_800DDC50;
extern M2C_UNK D_8022F6E0;
s32 func_80297348(s32 arg0)
{
  s32 temp_v0;
  M2C_UNK *new_var;
  temp_v0 = func_800AEC08(0x16, 0x3C, 0x4A);
  if (temp_v0 != (-1))
  {
    new_var = (&D_800DDC50) + ((temp_v0 * 2) * 2);
    *new_var = arg0;
  }
  else
  {
    s32 sp1C;
    sp1C = temp_v0;
    func_800A4270(&D_8022F6E0);
  }
  return temp_v0;
}
