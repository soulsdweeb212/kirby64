#include "common.h"
/* permute.py: 0 words differ (started at 10) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
void func_800A9EA4(s32);
void func_800AFA14(void);
extern s32 D_801CC964;
void func_801B9974(s32 arg0)
{
  int new_var;
  s32 *new_var3;
  u8 *new_var2;
  s32 temp_v0;
  do
  {
    new_var = *D_8004A7C4;
    temp_v0 = new_var;
    new_var = 0x100EF;
    if (1)
    {
    }
    if (1)
    {
    }
    new_var3 = &D_801CC964;
    if (1)
    {
    }
    D_800DDFD0[temp_v0] = 2;
    new_var2 = D_800E1B50[temp_v0];
  }
  while (0);
  *((s32 **) (((u8 *) new_var2) + 0x98)) = new_var3;
  D_800E8920[*D_8004A7C4] = 0;
  func_800A9EA4(new_var);
  func_800AFA14();
}

