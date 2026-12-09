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
extern M2C_UNK func_8012BB68;
void func_8010DC8C(M2C_UNK *arg0)
{
  unsigned short new_var;
  if (arg0 != NULL)
  {
    new_var = 0x1E4;
    *arg0 = *((M2C_UNK **) (((s8 *) (&func_8012BB68)) + new_var));
    *((M2C_UNK **) (((s8 *) (&func_8012BB68)) + new_var)) = arg0;
  }
}
