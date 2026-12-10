#include "common.h"
/* permute.py: 0 words differ (started at 26) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern s32 D_8021C598;
void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
void func_801FA704_ovl8(s32 arg0);
extern s32 D_801CBFF8;
extern s32 func_801FA80C_ovl8;
void func_801FA758_ovl8(s32 arg0)
{
  u8 *new_var;
  new_var = (u8 *) D_800E1B50[*D_8004A7C4];
  *((s32 **) (new_var + 0x98)) = &D_801CBFF8;
  D_800DF150[*D_8004A7C4] = &func_801FA80C_ovl8;
  D_800DDC50[*D_8004A7C4] = 0;
  func_801A0D50(func_801FA704_ovl8);
  func_800A447C(D_800DDC50[*D_8004A7C4], 5, &D_8021C598);
}

