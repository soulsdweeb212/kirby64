#include "common.h"
/* permute.py: 0 words differ (started at 27) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
extern s32 D_8021C434;
void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
void func_801F52D4_ovl8(s32 arg0);
extern s32 D_801CBD70;
extern s32 func_801F5408_ovl8;
void func_801F5328_ovl8(s32 arg0)
{
  s32 temp_a0;
  void (*new_var2)(s32 arg0);
  u8 *new_var;
  new_var2 = func_801F52D4_ovl8;
  new_var = D_800E1B50[*D_8004A7C4];
  *((s32 **) (0x98 + ((u8 *) new_var))) = &D_801CBD70;
  D_800DF150[*D_8004A7C4] = &func_801F5408_ovl8;
  ;
  if (D_800E8920[*D_8004A7C4] == 1)
  {
    D_800DDC50[*D_8004A7C4] = 0;
  }
  else
  {
    D_800DDC50[*D_8004A7C4] = 3;
  }
  func_801A0D50(new_var2);
  func_800A447C(D_800DDC50[*D_8004A7C4], 4, &D_8021C434);
}

