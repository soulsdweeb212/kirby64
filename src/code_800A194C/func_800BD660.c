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
M2C_UNK func_800BCFD8(M2C_UNK, s32, s32);
extern s32 D_800D6E88;
extern s32 D_800D6EA0;
void func_800BD660(void)
{
  s32 sp18;
  s32 var_a2;
  var_a2 = D_800D6E88 - 1;
  if (D_800D6E88 != (D_800D6EA0 ^ 0))
  {
    D_800D6EA0 = D_800D6E88;
    if (var_a2 >= 0x64)
    {
      var_a2 = 0x63;
    }
    if (var_a2 < 0)
    {
      var_a2 = 0;
    }
    sp18 = var_a2;
    func_800BCFD8(0x22, var_a2 / 10, var_a2);
    func_800BCFD8(0x34, var_a2 % 10, var_a2);
  }
}
