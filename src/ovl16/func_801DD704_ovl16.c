#include "common.h"
/* permute.py: 4 words differ (started at 46) */

extern s32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E98E0[];
void func_8000B6BC(s32);
void func_800A22D4(s32);
void func_800A7678(s32);
s32 func_800A8234(s32, s32, s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AF27C(void);
s32 func_800B1900(s32);
void func_800BC0F0(s32);
extern f32 D_801E55A4;
extern s32 func_800B4924;
extern s32 func_801DD88C_ovl16;
void func_801DD704_ovl16(s32 arg0)
{
  f32 new_var;
  unsigned int temp_v1;
  s32 var_v0;
  new_var = D_801E55A4;
  D_800DEF90[*D_8004A7C4] = &func_800B4924;
  D_800E4550[*D_8004A7C4] = new_var;
  D_800E4710[*D_8004A7C4] = new_var;
  D_800E48D0[*D_8004A7C4] = new_var;
  D_800DDA90[*D_8004A7C4] = 0x22;
  D_800DF150[*D_8004A7C4] = &func_801DD88C_ovl16;
  func_800A9864(0x100F3, 0x23, 0x10);
  func_800AA018(0x10690);
  func_800AA018(0x10692);
  D_800E98E0[*D_8004A7C4] = func_800A8234(0, 0, 0x42);
  func_8000B6BC(0x82);
  func_800A7678(0x264);
  func_800BC0F0(1);
  func_8000B6BC(0x20);
  func_800A7678(0x266);
  func_800BC0F0(2);
  func_800AF27C();
  temp_v1 = D_800E98E0[*D_8004A7C4];
  if (temp_v1 != 0) {
    func_800A22D4(temp_v1 & 0xFFFFFFFFu);
  }
  func_800B1900(*D_8004A7C4 & 0xFFFF);
}
