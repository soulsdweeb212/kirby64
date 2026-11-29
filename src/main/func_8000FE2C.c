#include "common.h"

/* identical to func_8000C10C (matched), with its names changed by decompdecomp */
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
extern f32 D_800408E8;
void func_8000FE2C(void *arg0, s32 arg1, f32 arg2)
{
  void *var_v0;
  var_v0 = *((void **) (((s8 *) arg0) + 0x6C));
  if (var_v0 != NULL)
  {
    do
    {
      *((s8 *) (((s8 *) var_v0) + 5)) = 0;
      var_v0 = *((void **) (((s8 *) var_v0) + 0));
    }
    while (var_v0 != NULL);
  }
  *((s32 *) (((s8 *) arg0) + 0x70)) = arg1;
  *((f32 *) (((s8 *) arg0) + 0x74)) = (f32) D_800408E8;
  *((f32 *) (((s8 *) arg0) + 0x7C)) = arg2;
}
