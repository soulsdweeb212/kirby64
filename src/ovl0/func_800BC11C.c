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
extern f32 D_800D6E58;
extern f32 D_800D6E5C;
extern s32 D_800D6E94;
s32 func_800BC11C(f32 arg0)
{
  f32 temp_fa0;
  f32 new_var;
  D_800D6E58 = arg0;
  if (D_800D6E58 < 0.0f)
  {
    D_800D6E58 = 0.0f;
  }
  if (D_800D6E5C < D_800D6E58)
  {
    D_800D6E58 = D_800D6E5C;
  }
  temp_fa0 = (D_800D6E58 / D_800D6E5C) * 30.0f;
  if (D_800D6E5C == (new_var = D_800D6E58))
  {
    D_800D6E94 = 0x1E;
  }
  else
    if (D_800D6E58 == 0.0f)
  {
    D_800D6E94 = 0;
  }
  else
    if (temp_fa0 < 1.0f)
  {
    D_800D6E94 = 1;
  }
  else
  {
    D_800D6E94 = (s32) temp_fa0;
  }
  return D_800D6E94;
}
