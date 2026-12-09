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
s32 func_80008A18(s32, void *, M2C_UNK, M2C_UNK);
extern s32 D_800DE448;
extern s32 D_8015A684;
extern s32 D_8015A688;
extern volatile unsigned char func_80154428;
void func_80154858_ovl4(void)
{
  if (D_800DE448 != 0)
  {
    D_8015A684 = 4;
    D_8015A688 = func_80008A18(D_800DE448, (&func_80154428) + 0x3E8, 1, 3);
  }
}
