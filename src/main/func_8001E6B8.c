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
void func_8001E6B8(void *arg0, s32 arg1, s32 arg2)
{
  s32 temp_v0_2;
  s32 temp_v0_3;
  u8 temp_v0;
  if ((*((u8 *) (((s8 *) arg0) + 9))) == 0)
  {
    temp_v0 = *((u8 *) (((s8 *) arg0) + 8));
    *((u8 *) (((s8 *) arg0) + 9)) = 1U;
    *((s32 *) (((s8 *) arg0) + 0)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0))) + arg2);
    if ((*((u8 *) (((s8 *) arg0) + 8))) == 0)
    {
      temp_v0_2 = *((s32 *) (((s8 *) arg0) + 0xC));
      *((s32 *) (((s8 *) arg0) + 0x10)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0x10))) + arg1);
      if (temp_v0_2 != 0)
      {
        *((s32 *) (((s8 *) arg0) + 0xC)) = (s32) (temp_v0_2 + arg1);
      }
    }
    else
      if (temp_v0 == 1)
    {
      temp_v0_3 = *((s32 *) (((s8 *) arg0) + 0xC));
      if (temp_v0_3 != 0)
      {
        *((s32 *) (((s8 *) arg0) + 0xC)) = (s32) (temp_v0_3 + arg1);
      }
    }
  }
}
