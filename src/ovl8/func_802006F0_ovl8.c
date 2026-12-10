#include "common.h"
/* permute.py: 0 words differ (started at 29) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern s32 D_800E9E20[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AA864(s32, s32);
void func_800AFA14(void);
void func_802006F0_ovl8(s32 arg0)
{
  s32 temp_v0;
  s32 temp_v0_2;
  s32 *new_var;
  s32 temp_v0_3;
  s32 *new_var2;
  s32 temp_v0_4;
  volatile int pad;
  D_800E9E20[*D_8004A7C4] = 0 & (0xFFFFu & 0xFFFF);
  D_800DDFD0[*D_8004A7C4] = 1;
  func_800A7678(0x166);
  func_800AA864(0x10183, 1);
  func_800AA018(0x10180);
  func_800A7678(0x15E);
  new_var = D_8004A7C4;
  ;
  D_800E64D0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
  ;
  D_800E3210[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
  ;
  D_800E6690[*D_8004A7C4] = D_800EAA60[*new_var];
  temp_v0_4 = *new_var;
  new_var2 = new_var;
  D_800E3750[temp_v0_4] = D_800EAC20[*new_var2];
  ;
  D_800E9E20[*new_var2] = 1;
  func_800AFA14();
}

