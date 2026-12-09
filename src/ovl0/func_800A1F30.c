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
M2C_UNK func_8009B69C(void *, void *);
extern M2C_UNK *D_800D6A08;
extern M2C_UNK *D_800D6A0C;
extern u16 D_800D6AE2;
void func_800A1F30(void *arg0)
{
  M2C_UNK *sp18;
  M2C_UNK *var_v0;
  M2C_UNK *var_v1;
  void *temp_a1;
  void *temp_a1_2;
  var_v0 = D_800D6A0C;
  var_v1 = NULL;
  if (var_v0 != NULL)
  {
    loop_1:
    if (var_v0 == arg0)
    {
      if (((*((u8 *) (((s8 *) arg0) + 9))) == 2) && ((*((u16 *) (((s8 *) arg0) + 0x54))) != 0))
      {
        *((s16 *) (((s8 *) arg0) + 0xE)) = 1;
        *((f32 *) (((s8 *) arg0) + 0x40)) = 0.0f;
        return;
      }
      if (var_v1 == NULL)
      {
        D_800D6A0C = *var_v0;
      }
      else
      {
        *var_v1 = *var_v0;
      }
      temp_a1 = *((void **) (((s8 *) arg0) + 0x4C));
      if (temp_a1 != NULL)
      {
        *((u16 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x4C)))) + 0x2A)) = (u16) ((*((u16 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x4C)))) + 0x2A))) - 1);
 goto dummy_label_726264; dummy_label_726264: ;
        temp_a1_2 = *((void **) (((s8 *) arg0) + 0x4C));
        if ((*((u16 *) (((s8 *) temp_a1_2) + 0x2A))) == 0)
        {
          sp18 = var_v0;
          func_8009B69C(temp_a1_2, *((void **) (((s8 *) arg0) + 0x4C)));
        }
      }
      *var_v0 = D_800D6A08;
      D_800D6A08 = var_v0;
      D_800D6AE2 -= 1;
      return;
    }

    var_v1 = var_v0;
    var_v0 = *var_v0;
    if (var_v0 == NULL)
    {
    }
    else
    {
      goto loop_1;
    }
  }
}
