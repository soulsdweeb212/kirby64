#include "common.h"
/* permute.py: 0 words differ (started at 15) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
void func_800A9EA4(s32);
void func_800AFA14(void);
void func_800B3520(void);
extern s32 D_801CC5BC;
void func_80208088_ovl8(s32 arg0)
{
  u8 *new_var;
  new_var = (u8 *) D_800E1B50[*D_8004A7C4];
  *((s32 **) (new_var + 0x98)) = &D_801CC5BC;
  D_800DDFD0[*D_8004A7C4] = 0;
  func_800B3520();
  func_800A9EA4(0x101FF);
  func_800AFA14();
}

