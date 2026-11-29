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
f32 sqrtf(f32, f32);
void func_80034C50(f32 *arg0, f32 *arg1, f32 *arg2)
{
  f32 temp_fa1;
  f32 temp_fv0;
  f32 temp_fv1;
  f32 temp_fv1_2;
  temp_fv1 = *arg0;
 if (1) { } if (1) { } if (1) { } if (1) { } if (1) { }
  temp_fa1 = *arg1;
  temp_fv0 = *arg2;
  temp_fv1_2 = 1.0f / sqrtf((temp_fv0 * temp_fv0) + ((temp_fv1 * temp_fv1) + (temp_fa1 * temp_fa1)), temp_fa1);
  *arg0 *= temp_fv1_2;
  *arg1 *= temp_fv1_2;
  *arg2 *= temp_fv1_2;
}
