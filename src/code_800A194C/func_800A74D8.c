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
void func_80020998(M2C_UNK, M2C_UNK);
s32 func_80020BB8(M2C_UNK);
M2C_UNK func_80020C88();
M2C_UNK func_800A75B0(M2C_UNK, M2C_UNK);
extern M2C_UNK D_800C0530;
extern s32 D_800D6B4C;
extern s32 D_800D6B50;
void func_800A74D8(void)
{
  M2C_UNK *new_var;
  func_80020C88();
  func_800A75B0(0, 0x99999999);
  if (func_80020BB8(0) != 0)
  {
    do
    {
    }
    while (func_80020BB8(0) != 0);
  }
  func_80020998(0, 0x7800);
  new_var = &D_800C0530;
  D_800D6B4C = (*((u16 *) (((s8 *) new_var) + 0))) - 1;
  D_800D6B50 = (s32) (*((u16 *) (((s8 *) (&D_800C0530)) + 2)));
}
