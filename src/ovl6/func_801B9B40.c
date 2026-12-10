#include "common.h"
/* permute.py: 0 words differ (started at 6) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
void func_800AA018(s32);
void func_800AFA14(void);
extern s32 D_801CC964;
void func_801B9B40(s32 arg0)
{
  s32 new_var4;
  s32 new_var3;
  s32 **new_var2;
  u8 *new_var;
  s32 temp_v0;
  do
  {
    new_var4 = *D_8004A7C4;
    ;
    temp_v0 = new_var4;
  }
  while (0);
  new_var4 = 0;
  new_var = ((new_var4, D_800E1B50))[new_var3 = temp_v0];
  new_var2 = (s32 **) (((u8 *) new_var) + 0x98);
  D_800DDFD0[new_var3] = 3;
  *new_var2 = &D_801CC964;
  func_800AA018(0x100F0);
  func_800AFA14();
}

