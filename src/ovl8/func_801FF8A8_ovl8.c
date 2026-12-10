#include "common.h"
/* permute.py: 0 words differ (started at 28) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern s32 D_8021C744;
void func_800A447C(s32, s32, void *);
void func_8019BC34(f32 arg0);
void func_801A0D50(void *);
void func_801FF860_ovl8(s32 arg0);
void func_801FF974_ovl8(s32 arg0);
extern s32 D_801CC310;
void func_801FF8A8_ovl8(s32 arg0)
{
  u8 *new_var;
  new_var = D_800E1B50[*D_8004A7C4];
  *((s32 **) (((u8 *) new_var) + 0x98)) = &D_801CC310;
  D_800DF150[*D_8004A7C4] = func_801FF974_ovl8;
  func_8019BC34(80.0f);
  D_800DDC50[*D_8004A7C4] = 0;
  func_801A0D50(func_801FF860_ovl8);
  func_800A447C(D_800DDC50[*D_8004A7C4], 3, &D_8021C744);
}

