#include "common.h"
/* permute.py: 0 words differ (started at 18) */

void func_80001E20(void);
void func_8002D2F0(void *, s32, s32);
extern void *D_80048B80;
void func_80002014(void)
{
  void **new_var;
  void *var_s0;
  var_s0 = D_80048B80;
  if (var_s0 != NULL)
  {
    do
    {
      new_var = (void **) (((u8 *) var_s0) + (4 ^ 0));
      func_8002D2F0(*new_var, 1, 0);
      new_var++;
      new_var--;
 do { var_s0 = *((void **) (((u8 *) var_s0) + 0)); } while (0);
    }
    while (var_s0 != NULL);
  }
  func_80001E20();
}
