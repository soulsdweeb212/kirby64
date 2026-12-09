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
s32 func_800B9F64(s32, M2C_UNK);
s32 func_801555AC();
extern volatile unsigned char D_800EC9F8;
u32 func_80156BAC(s32 arg0)
{
  u32 temp_v1;
  void *temp_v0;
  if (func_801555AC() != 0)
  {
    temp_v0 = (arg0 * 0x58) + (&D_800EC9F8);
    temp_v1 = *((u32 *) (((s8 *) temp_v0) + 0x10));
    if (temp_v1 >= 7U)
    {
      if ((((*((u8 *) (((s8 *) temp_v0) + 0x49))) == 0) || ((*((u8 *) (((s8 *) temp_v0) + 0x20))) != 0x64)) || (func_800B9F64(arg0, 0xD) == 0))
      {
        return 6U;
      }
      return 7U;
    }
    return temp_v1;
  }
  return 0U;
}
