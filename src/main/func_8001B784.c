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
void func_8001B784(void *arg0, f32 arg1, f32 arg2, f32 arg3)
{
  s32 new_var2;
  s32 temp_ft0;
  s32 temp_ft1;
  s32 *new_var;
  s32 temp_ft3;
  new_var2 = (s32) (arg2 * 65536.0f);
  *((s32 *) (((s8 *) arg0) + 0)) = 0x10000;
  *((s32 *) (((s8 *) arg0) + 0x20)) = 0;
  *((s32 *) (((s8 *) arg0) + 4)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x24)) = 0;
  temp_ft1 = (s32) (arg1 * 65536.0f);
  *((s32 *) (((s8 *) arg0) + 8)) = 1;
  *((s32 *) (((s8 *) arg0) + 0x28)) = 0;
  temp_ft3 = new_var2;
  *((s32 *) (((s8 *) arg0) + 0xC)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x2C)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x10)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x30)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x14)) = 0x10000;
  *((s32 *) (((s8 *) arg0) + 0x34)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x18)) = (s32) ((temp_ft1 & 0xFFFF0000) | (((u32) temp_ft3) >> 0x10));
  *(new_var = (s32 *) (((s8 *) arg0) + 0x38)) = (s32) ((temp_ft1 << 0x10) | (temp_ft3 & 0xFFFF));
  temp_ft0 = (s32) (arg3 * 65536.0f);
  *((s32 *) (((s8 *) arg0) + 0x1C)) = (s32) ((temp_ft0 & 0xFFFF0000) | 1);
  *((s32 *) (((s8 *) arg0) + 0x3C)) = (s32) (temp_ft0 << 0x10);
}
