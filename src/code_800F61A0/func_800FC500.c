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
M2C_UNK func_800FBBB8();
s32 func_800FC164(void *);
extern s32 D_800D7088;
extern volatile unsigned char func_80129130;
void func_800FC500(void)
{
  func_800FBBB8();
  if (func_800FC164((&func_80129130) + 0xE0) != 0)
  {
    D_800D7088 = 0xB;
  }
}
