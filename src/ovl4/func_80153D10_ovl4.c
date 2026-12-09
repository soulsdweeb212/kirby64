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
M2C_UNK func_800AA018(s32);
extern s32 D_8004A7C4;
extern s32 D_800DE44C;
extern void *D_8015A560;
extern s32 D_8015A690;
void func_80153D10_ovl4(void)
{
  s32 temp_t7;
  if (D_8015A690 == 0)
  {
    s32 sp1C;
    temp_t7 = D_8004A7C4;
    D_8004A7C4 = D_800DE44C;
    sp1C = temp_t7;
    sp1C = temp_t7;
    func_800AA018(*((s32 *) (((s8 *) D_8015A560) + 4)));
    D_8004A7C4 = sp1C;
  }
}
