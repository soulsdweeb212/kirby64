#include "common.h"
/* permute.py: 0 words differ (started at 6) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
void func_800AA018(s32);
void func_800AFA14(void);
extern s32 D_801CC9F4;
void func_8020F56C_ovl8(s32 arg0)
{
  s32 new_var2;
  s32 temp_v0;
  u8 *new_var;
  new_var2 = *D_8004A7C4;
  temp_v0 = new_var2;
  if (1 != 0)
  {
  }
  new_var = (u8 *) D_800E1B50[temp_v0];
  D_800DDFD0[temp_v0] = 2;
  new_var2 = 0x98;
  *((s32 **) (new_var + new_var2)) = &D_801CC9F4;
  func_800AA018(0x100F2);
  func_800AFA14();
}

