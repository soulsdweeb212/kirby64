#include "common.h"

/* identical to func_8000AA04 (matched), with its names changed by decompdecomp */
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
M2C_UNK func_80008664(void *);
M2C_UNK func_800086EC();
void func_8000AA38(void *arg0, s32 arg1)
{
 do { func_800086EC(); } while (0);
  *((s32 *) (((s8 *) arg0) - -0x28)) = arg1;
  func_80008664(arg0);
}
