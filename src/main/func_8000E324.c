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
M2C_UNK func_8000C3D8(void *);
M2C_UNK func_8000D0AC(void *);
M2C_UNK func_8000D35C(M2C_UNK *);
M2C_UNK func_8000DE30(M2C_UNK *);
void func_8000E324(void *arg0)
{
  M2C_UNK *var_s0;
  s8 *new_var;
  void *temp_v0;
  void *temp_v0_2;
  int new_var2;
  void *temp_v0_3;
  void *temp_v1;
  void *var_s1;
  var_s1 = *((void **) (((s8 *) arg0) + 0x3C));
  if (var_s1 != NULL)
  {
    do
    {
      func_8000C3D8(var_s1);
      func_8000D0AC(var_s1);
      var_s0 = *((M2C_UNK **) (((s8 *) var_s1) + 0x80));
      new_var2 = 1;
      if (var_s0 != NULL)
      {
        do
        {
          func_8000D35C(var_s0);
          func_8000DE30(var_s0);
          var_s0 = *var_s0;
        }
        while (var_s0 != NULL);
      }
      temp_v0 = *((void **) (((s8 *) var_s1) + 0x10));
      if (temp_v0 != NULL)
      {
        var_s1 = temp_v0;
      }
      else
      {
        new_var = (s8 *) var_s1;
        temp_v0_2 = *((void **) (new_var + 8));
        if (temp_v0_2 != NULL)
        {
          var_s1 = temp_v0_2;
        }
        else
        {
          loop_7:
          temp_v0_3 = *((void **) (((s8 *) var_s1) + 0x14));

          if (temp_v0_3 == ((void *) new_var2))
          {
            var_s1 = NULL;
          }
          else
          {
            temp_v1 = *((void **) (((s8 *) temp_v0_3) + 8));
            if (temp_v1 != NULL)
            {
              var_s1 = temp_v1;
            }
            else
            {
              var_s1 = temp_v0_3;
              goto loop_7;
            }
          }
        }
      }
    }
    while (var_s1 != NULL);
  }
}
