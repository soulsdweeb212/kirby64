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
extern s32 *D_8004A7C4;
extern volatile char D_800EA520;
void func_801E1880(s32 arg0)
{
  M2C_UNK *new_var;
  new_var = (&D_800EA520) + ((*D_8004A7C4) * 4);
  *(new_var = (&D_800EA520) + ((*D_8004A7C4) * 4)) = 0x3E8;
}
