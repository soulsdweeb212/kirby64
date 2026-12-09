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
s32 func_800AEC08(M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK D_800DE350;
extern M2C_UNK func_8011D0FC;
void func_8011C838(void)
{
  s8 *new_var;
  M2C_UNK *new_var2;
  new_var = &D_800DE350;
  new_var2 = new_var + (func_800AEC08(0x12, 0, 1) * 4);
  new_var = (s8 *) (*new_var2);
  *((M2C_UNK **) (new_var + 0x48)) = &func_8011D0FC;
}
