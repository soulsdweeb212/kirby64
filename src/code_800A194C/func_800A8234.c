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
M2C_UNK func_8009B72C(void *, M2C_UNK);
void *func_800A19EC(s32, M2C_UNK);
extern void *D_800D6FB8;
void *func_800A8234(s32 arg0, s32 arg1, M2C_UNK arg2)
{
  void *sp1C;
  void *temp_v0;
  void *var_v0;
  var_v0 = NULL;
  if (!((*((s32 *) (((s8 *) D_800D6FB8) + 0x44))) & (0x10000 << arg1)))
  {
    temp_v0 = func_800A19EC((arg1 * 8) | arg0, arg2);
    sp1C = temp_v0;
    if (sp1C == NULL)
    {
      return NULL;
    }
    if ((*((s32 *) (((s8 *) sp1C) + 0x4C))) == 0)
    {
      sp1C = sp1C;
      func_8009B72C(sp1C, 0);
    }
    var_v0 = sp1C;
    return var_v0;
  }
  return var_v0;
}
