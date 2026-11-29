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
s32 func_800A7704(void *, s32);
extern unsigned char D_800C0B1C;
extern u32 D_800D6B50;
s32 func_800A7794(s32 arg0)
{
  if ((arg0 < 0) || (((u32) arg0) >= ((u32) D_800D6B50)))
  {
    return -1;
  }
  return func_800A7704((arg0 * 0x18) + (&D_800C0B1C), arg0);
}
