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
s32 func_800AEC70(M2C_UNK, M2C_UNK, M2C_UNK);
extern char D_800E98E0;
void func_8017F2A8(void)
{
  M2C_UNK *new_var;
  *(new_var = (&D_800E98E0) + (func_800AEC70(9, ((0 & 0xFF) & 0xFF) & 0xFF, 0x70) * 4)) = 1;
  *(new_var = (&D_800E98E0) + (func_800AEC70(9, 0, 0x70) * 4)) = 2;
}
