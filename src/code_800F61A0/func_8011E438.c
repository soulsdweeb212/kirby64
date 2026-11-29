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
M2C_UNK func_80122F94(M2C_UNK, M2C_UNK);
extern f32 D_800E3210;
extern f32 D_800E3750;
extern f32 D_800E3C90;
extern f32 D_800E4550;
extern f32 D_800E4710;
extern f32 D_800E48D0;
extern f32 D_800E64D0;
extern f32 D_800E6690;
extern f32 D_800E6850;
extern f32 D_80128F20;
extern f32 D_80128F24;
extern M2C_UNK D_8012E7C0;
void func_8011E438(void)
{
  *((s8 *) (((s8 *) (&D_8012E7C0)) + 4)) = 0;
  *((s8 *) (((s8 *) (&D_8012E7C0)) + 0x17)) = 1;
  if (1)
  {
    *((s32 *) (((s8 *) (&D_8012E7C0)) + 0xA0)) = 0;
    func_80122F94(0x48, 0x1C);
    D_800E6850 = 0.0f;
    D_800E6690 = D_800E6850;
    D_800E64D0 = D_800E6850;
    D_800E3210 = 0.0f;
    D_800E3750 = D_80128F20;
    D_800E3C90 = 16.0f;
    D_800E48D0 = D_80128F24;
  }
  D_800E4710 = D_800E48D0;
  D_800E4550 = D_800E48D0;
}
