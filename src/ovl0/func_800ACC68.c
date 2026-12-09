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
void func_800ACC68(s16 *arg0, s16 *arg1, void *arg2)
{
  f32 temp_fv0;
  f32 temp_fv0_2;
  f32 var_fv1;
  int new_var;
  f32 var_fv1_2;
  int new_var2;
  temp_fv0 = *((f32 *) (((s8 *) arg2) + 0x28));
  if (temp_fv0 < 0.0f)
  {
    var_fv1 = -temp_fv0;
  }
  else
  {
 var_fv1 = temp_fv0; } new_var = 0x8000; if (var_fv1 < 0.03125f) { if (1) { } *arg0 = new_var; } else { *arg0 = (s16) ((u32) (1024.0f / temp_fv0)); }
  temp_fv0_2 = *((f32 *) (((s8 *) arg2) + 0x2C));
  if (temp_fv0_2 < 0.0f)
  {
    var_fv1_2 = -temp_fv0_2;
  }
  else
  {
    var_fv1_2 = temp_fv0_2;
  }
  if (var_fv1_2 < 0.03125f)
  {
    new_var2 = 0x8000;
    *arg1 = new_var2;
    return;
  }
  *arg1 = (s16) ((u32) (1024.0f / temp_fv0_2));
}
