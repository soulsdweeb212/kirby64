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
s32 func_800BAEB0(void *);
void *func_800BAF50(void *, s32);
extern M2C_UNK D_800D5238;
extern unsigned char D_800ED4A0;
extern s32 D_800ED4C0;
void func_800BB08C(s32 arg0, s32 arg1, s32 arg2)
{
  void *sp1C;
  void *temp_a0;
  if (D_800ED4C0 != 0)
  {
    temp_a0 = (arg0 * 8) + (&D_800ED4A0);
    sp1C = temp_a0;
    if (func_800BAEB0(temp_a0) == 0)
    {
      temp_a0 = func_800BAF50(temp_a0, arg1);
      if (temp_a0 != NULL)
      {
        if (arg2 == 0)
        {
          *((s32 *) (((s8 *) temp_a0) + 8)) = -1;
        }
        else
        {
          *((s32 *) (((s8 *) temp_a0) + 8)) = arg2;
        }
        *((s8 *) (((s8 *) temp_a0) + 0)) = (s8) arg1;
        *((s8 *) (((s8 *) temp_a0) + 1)) = 0;
        *((s16 *) (((s8 *) temp_a0) + 2)) = 0;
        *((s16 *) (((s8 *) temp_a0) + 4)) = 0;
        *((s32 *) (((s8 *) temp_a0) + 0xC)) = 0;
        *((s32 *) (((s8 *) temp_a0) + 0x10)) = *(s32 *)((s16 *)&D_800D5238 + (arg1 << 1));
      }
    }
  }
}

