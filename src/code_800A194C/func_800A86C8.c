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
extern volatile unsigned char D_800D7BC0;
s32 func_800A86C8(s32 arg0, s32 *arg1, s32 *arg2)
{
  M2C_UNK *new_var;
  s32 var_a3;
  s32 var_v1;
  void *temp_v0;
  unsigned long new_var2;
  void *var_t0;
  new_var = (&D_800D7BC0) + ((arg0 & 3) * 4);
  temp_v0 = *new_var;
  var_v1 = 0;
  var_a3 = 0x30;
  var_t0 = temp_v0;
  do
  {
    if ((*((s32 *) (((s8 *) var_t0) + 0xC))) & 0xFF)
    {
      var_v1 += 1;
      new_var2 = *((s32 *) (((s8 *) var_t0) + 8));
      var_a3 = (var_a3 + new_var2) + 0x10;
    }
    var_t0 = *((void **) (((s8 *) var_t0) + 4));
  }
  while (var_t0 != temp_v0);
  *arg1 = var_a3;
  *arg2 = var_v1;
  return var_a3;
}
