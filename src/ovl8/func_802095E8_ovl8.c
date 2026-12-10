#include "common.h"
/* permute.py: 0 words differ (started at 15) */

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern s32 D_800E8920[];
extern u8 D_801CB4DC[];
void func_800A9864(s32, s32, s32);
void func_800AFA14(void);
extern s32 func_80209698_ovl8;
void func_802095E8_ovl8(s32 arg0)
{
  s32 *new_var3;
  u8 **new_var2;
  s32 temp_v0;
  u8 *new_var;
  temp_v0 = *D_8004A7C4;
  new_var2 = D_800E1B50;
  new_var3 = &func_80209698_ovl8;
  new_var = new_var2[0, *D_8004A7C4];
  D_800DF150[temp_v0] = new_var3;
  new_var3 = ((u8 *) new_var) + 0x98;
  *new_var3 = D_801CB4DC;
  D_800E8920[*D_8004A7C4] = 0;
  func_800A9864(0x10096, 0x23, 0x10);
  D_800E3210[*D_8004A7C4] = -7.0f;
  func_800AFA14();
}

