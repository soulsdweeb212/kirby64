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
M2C_UNK func_80026060(s32, s16 *, M2C_UNK);
void func_8002D0A0(s32 arg0)
{
  s16 *new_var2;
  s16 *new_var4;
  int new_var;
  short new_var3;
  s16 sp18;
  sp18 = 0xF;
  new_var = arg0;
  new_var3 = 0x50;
  new_var4 = &sp18;
  new_var2 = new_var4;
  new_var = new_var + new_var3;
  func_80026060(new_var, new_var2, 0);
}
