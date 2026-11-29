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
M2C_UNK func_80008590(void *, s32);
M2C_UNK func_800086EC();
void func_8000AAA4(void *arg0, void *arg1)
{
  func_800086EC();
 if ((arg0 && arg0) && arg0) { } *((s32 *) (((s8 *) arg0) + 0x28)) = (s32) (*((s32 *) (((s8 *) arg1) + 0x28))); func_80008590(arg0, *((s32 *) (((s8 *) arg1) + 8)));
}
