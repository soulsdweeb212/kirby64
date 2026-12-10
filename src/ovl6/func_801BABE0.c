#include "common.h"
/* permute.py: 0 words differ (started at 6) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern u8 D_801CB470[];
void func_800AFA14(void);
void func_800B3520(void);
void func_801BABE0(s32 arg0)
{
  s32 temp_v0;
  u8 *new_var3;
  u8 **new_var2;
  s32 new_var;
  new_var = *D_8004A7C4;
  if (1)
  {
    temp_v0 = new_var;
  }
  new_var = temp_v0;
  D_800DDFD0[new_var] = 3;
  new_var3 = (u8 *) (*(new_var2 = &D_800E1B50[temp_v0]));
  *((u8 **) (new_var3 + 0x98)) = D_801CB470;
  func_800B3520();
  func_800AFA14();
}

