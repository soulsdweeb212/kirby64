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
s32 func_8010EE24(void *arg0, void *arg1)
{
  f32 temp_fa0;
  f32 temp_fa1;
  f32 temp_fv0;
  f32 temp_fv1;
  f32 temp_fv1_2;
  f32 temp_fv1_3;
  temp_fv0 = (*((f32 *) (((s8 *) arg1) + 0x18))) + (*((f32 *) (((s8 *) arg0) + 0x18)));
  temp_fv1 = (*((f32 *) (((s8 *) arg0) + 0xC))) - (*((f32 *) (((s8 *) arg1) + 0xC)));
  if ((temp_fv0 < temp_fv1) || ((temp_fa0 = -temp_fv0, temp_fv1 < temp_fa0)))
  {
    return 0;
  }
  temp_fv1_2 = (*((f32 *) (((s8 *) arg1) + 0x1C))) + (*((f32 *) (((s8 *) arg0) + 0x1C)));
  temp_fa1 = (*((f32 *) (((s8 *) arg0) + 0x10))) - (*((f32 *) (((s8 *) arg1) + 0x10)));
  if ((temp_fv1_2 < temp_fa1) || (temp_fa1 < (-temp_fv1_2)))
  {
    return 0;
  }
  temp_fv1_3 = (*((f32 *) (((s8 *) arg0) + 0x14))) - (*((f32 *) (((s8 *) arg1) + 0x14)));
  if ((temp_fv0 < temp_fv1_3) || (temp_fv1_3 < temp_fa0))
  {
    return 0;
  }
  return 1;
}
