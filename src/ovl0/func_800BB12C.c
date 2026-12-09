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
M2C_UNK func_800047D0(s32);
M2C_UNK func_800047F0();
extern M2C_UNK D_800ED4A0;
void func_800BB12C(s32 arg0)
{
  s8 *new_var;
  void *temp_v1;
  void *var_v0;
  func_800047F0();
  func_800047D0(arg0);
  new_var = &D_800ED4A0;
  temp_v1 = (arg0 * 8) + new_var;
  new_var = ((s8 *) temp_v1) + 4;
  if ((*((u8 *) (((s8 *) temp_v1) + 0))) != 0)
  {
    *((u8 *) (((s8 *) temp_v1) + 0)) = 0U;
  }
  var_v0 = *((void **) new_var);
  if (var_v0 != NULL)
  {
    do
    {
      *((s32 *) (((s8 *) (*((void **) (((s8 *) var_v0) + 0)))) + 0x10)) = 0;
      var_v0 = *((void **) (((s8 *) var_v0) + 4));
    }
    while (var_v0 != NULL);
  }
}
