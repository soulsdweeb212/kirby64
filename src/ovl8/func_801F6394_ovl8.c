#include "common.h"
/* permute.py: 0 words differ (started at 9) */

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800EA1A0[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AA864(s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800AFBB4(s32, s32 *);
extern s32 D_801CBDB8;
extern s32 D_801CBDDC;
extern f32 D_8021D91C;
void func_801F6394_ovl8(s32 arg0)
{
  u8 *temp_v1;
  u8 *sp1C;
  u8 *new_var;
  s32 temp_v1_2;
  temp_v1 = D_800E1B50[*D_8004A7C4];
  *((s32 **) (((u8 *) temp_v1) + 0x98)) = &D_801CBDDC;
  D_800E9AA0[*D_8004A7C4] = 0;
  D_800DDFD0[*D_8004A7C4] = 3;
  sp1C = temp_v1;
  D_800E9C60[*D_8004A7C4] = 0;
  func_800AECC0(2.0f * D_800D6B10);
  func_800AED20(2.0f * D_800D6B10);
  func_800AA018(0x10057);
  func_800AA864(0x10056, 1);
  func_800AFBB4(0, D_8004A7C4);
  D_800E3750[*D_8004A7C4] = 0.0;
  temp_v1_2 = *D_8004A7C4;
  D_800E3210[temp_v1_2] = D_800E3750[*D_8004A7C4];
  D_800E3C90[*D_8004A7C4] = D_8021D91C;
  D_800EA1A0[*D_8004A7C4] = 0;
  *((s32 **) (new_var = ((u8 *) sp1C) - -0x98)) = &D_801CBDB8;
  func_8000B6BC(0x1E);
  D_800E9AA0[*D_8004A7C4] = 1;
  func_800AFA14();
}

