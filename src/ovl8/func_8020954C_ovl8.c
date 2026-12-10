#include "common.h"
/* permute.py: 0 words differ (started at 10) */

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
extern u8 D_801CB4DC[];
void func_800A9864(s32, s32, s32);
void func_800A9EA4(s32);
void func_800AFA14(void);
extern s32 func_801ACF5C;
void func_8020954C_ovl8(s32 arg0)
{
  u8 *new_var;
  s32 temp_v0;
  ;
  new_var = (u8 *) D_800E1B50[*D_8004A7C4];
  D_800DF150[*D_8004A7C4] = &func_801ACF5C;
  *((u8 **) (new_var + 0x98)) = D_801CB4DC;
  D_800E8920[*D_8004A7C4] = 0;
  func_800A9864(0x10097, 0x23, 0x10);
  func_800A9EA4(0x10543);
  func_800AFA14();
}

