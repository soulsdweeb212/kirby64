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
M2C_UNK func_800B1EC8(s32, M2C_UNK *);
extern s32 *D_8004A7C4;
extern M2C_UNK D_800DE510;
extern M2C_UNK D_800E9FE0;
extern M2C_UNK func_8016253C;
extern M2C_UNK func_8018DFA0;
void func_80162A44(s32 arg0)
{
  M2C_UNK *new_var3;
  s32 temp_v0;
  s32 new_var;
  s32 temp_v1;
  M2C_UNK *new_var2;
  if ((*((u8 *) (((s8 *) (&func_8018DFA0)) + 0x280))) != 0)
  {
    temp_v0 = 4;
    temp_v0 = 1;
    if (temp_v0)
    {
      temp_v0 = (new_var = *D_8004A7C4) * temp_v0;
      new_var2 = &D_800E9FE0;
      new_var3 = &D_800DE510;
    }
    ;
    if (((*(((0, &D_800E9FE0)) + temp_v0)) != 3) && ((*(temp_v0 + new_var2)) != 4))
    {
      func_800B1EC8(*(temp_v0 + new_var3), &func_8016253C);
    }
  }
}
