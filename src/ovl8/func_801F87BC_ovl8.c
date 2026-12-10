#include "common.h"
/* permute.py: 0 words differ (started at 27) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
extern s32 D_8021C504;
volatile long func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
void func_801F8774_ovl8(s32 arg0);
extern s32 D_801CBF20;
extern s32 func_801F889C_ovl8;
void func_801F87BC_ovl8(s32 arg0)
{
  s32 *new_var;
  u8 *new_var3;
  s32 temp_a0;
  s32 *new_var4;
  int new_var2;
  new_var4 = &func_801F889C_ovl8;
  new_var = new_var4;
  *((s32 **) (((u8 *) (new_var3 = D_800E1B50[*D_8004A7C4])) + (new_var2 = 0x98))) = &D_801CBF20;
  D_800DF150[*D_8004A7C4] = new_var;
  ;
  if (D_800E8920[*D_8004A7C4] == 1)
  {
    D_800DDC50[*D_8004A7C4] = 0;
  }
  else
  {
    D_800DDC50[*D_8004A7C4] = 6;
  }
  func_801A0D50(func_801F8774_ovl8);
  func_800A447C(D_800DDC50[*D_8004A7C4], 7, &D_8021C504);
}

