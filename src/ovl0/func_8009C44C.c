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
void func_8009C44C(void *arg0, void *arg1, f32 arg2)
{
  f32 temp_fa0;
  f32 temp_fa1;
  f32 temp_ft4;
  float new_var;
  f32 temp_fv0;
  f32 temp_fv1;
  if (arg1 != NULL)
  {
    temp_fv0 = (*((f32 *) (((s8 *) arg1) + 0x1C))) - (*((f32 *) (((s8 *) arg0) + 0x24)));
    temp_fv1 = (*((f32 *) (((s8 *) arg1) + 0x20))) - (*((f32 *) (((s8 *) arg0) + 0x28)));
    temp_fa0 = (*((f32 *) (((s8 *) arg1) + 0x24))) - (*((f32 *) (((s8 *) arg0) + 0x2C)));
    new_var = ((temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1)) + (temp_fa0 * temp_fa0);
    temp_ft4 = new_var;
    if (temp_ft4 != 0.0f)
    {
      if ((arg0 && arg0) && arg0)
      {
      }
      temp_fa1 = arg2 / temp_ft4;
      *((f32 *) (((s8 *) arg0) + 0x30)) = (f32) ((*((f32 *) (((s8 *) arg0) + 0x30))) + (temp_fa1 * temp_fv0));
      *((f32 *) (((s8 *) arg0) + 0x34)) = (f32) ((*((f32 *) (((s8 *) arg0) + 0x34))) + (temp_fa1 * temp_fv1));
      temp_fv0 = (*((f32 *) (((s8 *) arg1) + 0x1C))) - (*((f32 *) (((s8 *) arg0) + 0x24)));
      *((f32 *) (((s8 *) arg0) + 0x38)) = (f32) ((*((f32 *) (((s8 *) arg0) + 0x38))) + (temp_fa1 * temp_fa0));
    }
  }
}
