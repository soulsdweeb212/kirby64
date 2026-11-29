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
M2C_UNK func_8000FE64(s32);
M2C_UNK func_8001074C(s32);
void func_80010988(void *arg0)
{
  s32 temp_a0;
  temp_a0 = *((s32 *) (((s8 *) arg0) + 0x3C));
  temp_a0 = temp_a0;
  func_8000FE64(temp_a0);
  func_8001074C(temp_a0);
}
