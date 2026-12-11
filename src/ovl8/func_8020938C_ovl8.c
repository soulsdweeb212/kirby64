#include "common.h"
/* permute.py: 0 words differ (started at 18) */

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern u8 D_801CB4DC[];
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
extern s32 func_802094DC_ovl8;
void func_8020938C_ovl8(s32 arg0)
{
  u8 *new_var;
  s32 temp_v1;
  s32 temp_v1_2;
  new_var = (u8 *) D_800E1B50[*D_8004A7C4];
  temp_v1 = *D_8004A7C4;
  D_800E98E0[temp_v1] = 0x3C;
  D_800DF150[*D_8004A7C4] = &func_802094DC_ovl8;
  *((u8 **) (new_var + 0x98)) = D_801CB4DC;
  D_800E8920[*D_8004A7C4] = 0;
  func_800A9864(0x1008E, 0x23, 0x10);
  func_800AA018(0x10523);
  func_800AECC0(D_800D6B10 * 0.75f);
  func_800AED20(D_800D6B10 * 0.75f);
  ;
  D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 6.0f;
  D_800E6690[*D_8004A7C4] = 0.0f;
  D_800E6850[*D_8004A7C4] = 6.0f;
  func_800AFA14();
}

