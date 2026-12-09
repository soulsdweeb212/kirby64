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
void func_800BAA04(void *arg0, void *arg1)
{
  void *temp_a2;
  void *new_var;
  void *temp_v0;
  void *temp_v1;
  new_var = *((void **) (((s8 *) (*((void **) (((s8 *) arg0) + 4)))) + 8));
  temp_v1 = *((void **) (((s8 *) arg1) + 4));
  temp_v0 = new_var;
  *((s32 *) (((s8 *) (*((void **) (((s8 *) arg1) + 0)))) + 0x10)) = 0;
  if (temp_v1 != NULL)
  {
    temp_a2 = *((void **) (((s8 *) arg1) + 8));
    if ((*((void **) (((s8 *) temp_a2) + 4))) == NULL)
    {
      *((void **) (((s8 *) arg0) + 4)) = (void *) (*((void **) (((s8 *) arg1) + 4)));
    }
    else
    {
      *((void **) (((s8 *) temp_a2) + 4)) = temp_v1;
      *((void **) (((s8 *) temp_v1) + 8)) = (void *) (*((void **) (((s8 *) arg1) + 8)));
    }
    *((void **) (((s8 *) arg1) + 4)) = (void *) (*((void **) (((s8 *) temp_v0) + 4)));
    *((void **) (((s8 *) temp_v0) + 4)) = arg1;
    *((void **) (((s8 *) arg1) + 8)) = temp_v0;
    *((void **) (((s8 *) (*((void **) (((s8 *) arg0) + 4)))) + 8)) = arg1;
  }
}
