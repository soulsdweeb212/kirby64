#include "common.h"
/* permute.py: 0 words differ (started at 19) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern u8 *D_800E1B50[];
void func_800AA018(s32);
void func_800AF27C(void);
extern s32 D_801CC7FC;
extern s32 func_8020C0FC_ovl8;
void func_8020BF50_ovl8(s32 arg0)
{
  u8 *new_var;
  s32 temp_v0;
  new_var = D_800E1B50[*D_8004A7C4];
  temp_v0 = *D_8004A7C4;
  D_800DDFD0[*D_8004A7C4] = 1;
  *((s32 **) (((u8 *) new_var) + 0x98)) = &D_801CC7FC;
  func_800AA018(0x10069);
  D_800DF310[*D_8004A7C4] = &func_8020C0FC_ovl8;
  func_800AF27C();
  D_800DDC50[*D_8004A7C4] = 0;
}

