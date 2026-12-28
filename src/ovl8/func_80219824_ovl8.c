#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
extern s32 D_801CD000;
extern f32 D_8021DEA0;
extern f32 D_8021DEA4;
void func_80219824_ovl8(s32 arg0) {
  u8 *obj = D_800E1B50[*D_8004A7C4];
  D_800E8920[*D_8004A7C4] = 0;
  D_800DDFD0[*D_8004A7C4] = 7;
  *(s32 **)(obj + 0x98) = &D_801CD000;
  func_800AECC0(0.0f);
  func_800AED20(0.0f);
  D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_8021DEA0;
  D_800E3210[*D_8004A7C4] = 12.0f;
  D_800E3750[*D_8004A7C4] = D_8021DEA4;
  D_800E3C90[*D_8004A7C4] = 12.0f;
  func_800AFA14();
}
