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
M2C_UNK func_800045C0(s32 *);
void func_8000464C(void)
{
  s32 *new_var2;
  s32 *new_var;
  s32 sp1C;
  new_var2 = new_var;
  if ((new_var2 && new_var2) && new_var2)
  {
  }
  new_var = &sp1C;
  sp1C = 2;
  func_800045C0(new_var);
}
