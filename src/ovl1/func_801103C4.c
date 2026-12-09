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
extern unsigned char D_800E7CE0;
extern M2C_UNK D_8012E7C0;
int func_801103C4(s32 arg0)
{
  M2C_UNK *new_var;
  if ((arg0 != (-1)) && (arg0 < 4))
  {
    new_var = (&D_800E7CE0) + (arg0 * 4);
    if (((((*new_var) != 0) || ((*((u8 *) (((s8 *) (&D_8012E7C0)) + 5))) == 0x16)) || ((*((u16 *) (((s8 *) (&D_8012E7C0)) + 0x68))) == 1)) || ((*((u16 *) (((s8 *) (&D_8012E7C0)) + 0x68))) == 2))
    {
      return 1;
    }
    return 0;
  }
  return -1;
}
