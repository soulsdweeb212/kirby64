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
M2C_UNK func_8002E8B0(M2C_UNK *, M2C_UNK, M2C_UNK *);
M2C_UNK func_80030590(M2C_UNK *);
extern M2C_UNK D_80048CF8;
extern M2C_UNK D_80048D0C;
M2C_UNK *func_80002EBC(void)
{
  int new_var;
  new_var = 0xA8000000;
  if ((*((s32 *) (((s8 *) (&D_80048CF8)) + 0xC))) == new_var)
  {
    return &D_80048CF8;
  }
  *((s8 *) (((s8 *) (&D_80048CF8)) + 4)) = 3;
  *((s32 *) (((s8 *) (&D_80048CF8)) + 0xC)) = 0xA8000000;
  *((s8 *) (((s8 *) (&D_80048CF8)) + 5)) = 5;
  *((s8 *) (((s8 *) (&D_80048CF8)) + 8)) = 0xC;
  *((s8 *) (((s8 *) (&D_80048CF8)) + 6)) = 0xD;
  *((s8 *) (((s8 *) (&D_80048CF8)) + 7)) = 2;
  *((s8 *) (((s8 *) (&D_80048CF8)) + 9)) = 1;
  *((s32 *) (((s8 *) (&D_80048CF8)) + 0x10)) = 0;
  func_8002E8B0(&D_80048D0C, 0x60, &D_80048CF8);
  func_80030590(&D_80048CF8);
  return &D_80048CF8;
}
