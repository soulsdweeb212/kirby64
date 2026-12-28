#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern f32 D_800EC660[];
extern f32 D_800EC820[];
extern u8 D_801CB4DC[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B6FD8(void);
void func_8010C274(void);
void func_80198880(void *);
s32 func_801ABBA0();
s32 func_801AC11C(s32);
extern s32 D_801C424C;
extern s32 func_801AC840;
void func_801B4A00(s32 arg0)
{
  s32 temp_v1_2;
  void (**new_var)();
  u8 *temp_s0;
  temp_s0 = D_800E1B50[*D_8004A7C4];
  D_800EC660[*D_8004A7C4] = 40.0f;
  D_800EC820[*D_8004A7C4] = 0.0f;
  func_801ABBA0();
  func_80198880(&D_801C424C);
  D_800DEF90[*D_8004A7C4] = func_800B6FD8;
  D_800DF150[*D_8004A7C4] = &func_801AC840;
  *(new_var = (void (**)()) (((u8 *) temp_s0) + 0x48)) = func_8010C274;
  *((u8 **) (((u8 *) temp_s0) + 0x98)) = D_801CB4DC;
  D_800E8920[*D_8004A7C4] = 0;
  func_800AECC0(D_800D6B10);
  func_800AED20(D_800D6B10);
  func_800AA018(0x10205);
  temp_v1_2 = *D_8004A7C4;
  D_800E64D0[temp_v1_2] = D_800E6A10[*D_8004A7C4] * 7.0f;
  D_800E6690[*D_8004A7C4] = 0.0f;
  D_800E6850[*D_8004A7C4] = 14.0f;
  D_800E3210[*D_8004A7C4] = 12.0f;
 D_800E3750[*D_8004A7C4] = -1.0f; D_800E3C90[*D_8004A7C4] = 12.0f;
  if (D_800E3210[*D_8004A7C4] > 0.0f)
  {
    do
    {
      func_8000B6BC(1);
    }
    while (D_800E3210[*D_8004A7C4] > 0.0f);
 dummy_label_310169: ;
  }
  func_801AC11C(arg0);
}
