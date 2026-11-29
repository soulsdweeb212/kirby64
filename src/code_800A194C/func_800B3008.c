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
M2C_UNK func_8000B6BC(M2C_UNK);
extern f32 D_800D67E0;
extern unsigned char D_800D79D8;
void func_800B3008(s32 arg0)
{
  M2C_UNK *new_var;
  f32 temp_fs0;
  void *temp_s0;
  new_var = &(*((&D_800D79D8) + ((((s32) (arg0 - 0xA)) >> 1) * 4)));
  temp_s0 = *new_var;
  temp_fs0 = D_800D67E0;
  loop_1:
  if (temp_fs0 != (*((f32 *) (((s8 *) temp_s0) + 0x74))))
  {
    func_8000B6BC(1);
    goto loop_1;
  }

}
