#include "common.h"
/* permute.py: 0 words differ (started at 29) */

extern s32 *D_8004A7C4;
extern u32 D_800DD8D0[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AFA14(void);
void func_800B3520(void);
extern s32 D_801CC430;
void func_80204184_ovl8(s32 arg0)
{
  u8 *new_var;
  new_var = D_800E1B50[*D_8004A7C4];
  *((s32 **) (((u8 *) new_var) + 0x98)) = &D_801CC430;
  D_800DDFD0[*D_8004A7C4] = 1;
  func_800B3520();
  if ((((u32) D_800DD8D0[*D_8004A7C4]) >> 0x1E) == 0)
  {
    do
    {
      func_8000B6BC(1);
    }
    while (!(D_800DD8D0[*D_8004A7C4] & 0xC0000000));
  }
  func_800B3520();
  func_800A9EA4(0x10224);
  func_800AFA14();
}

