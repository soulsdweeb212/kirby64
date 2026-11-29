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
M2C_UNK func_8002D500(s32, M2C_UNK, M2C_UNK);
M2C_UNK func_8002F460();
M2C_UNK func_8002F4A4();
M2C_UNK func_8002FE40();
s32 func_800304E0(M2C_UNK, M2C_UNK *);
extern M2C_UNK D_80098AB0;
extern u8 D_80098AF0;
s32 func_8002FD30(s32 arg0)
{
  s32 temp_v0;
  s32 sp1C;
  func_8002F460();
  if (D_80098AF0 != 1)
  {
    func_8002FE40();
    func_800304E0(1, &D_80098AB0);
    func_8002D500(arg0, 0, 1);
  }
  temp_v0 = func_800304E0(0, &D_80098AB0);
  sp1C = temp_v0;
  D_80098AF0 = 1;
  func_8002F4A4();
  return temp_v0;
}
