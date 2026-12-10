#include "common.h"
/* permute.py: 0 words differ (started at 6) */

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800EBBE0[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);
s32 func_801ACCA0(s32, s32, s32, s32);
extern s32 D_801CBC2C;
void func_801EC598_ovl8(s32 arg0)
{
  s32 temp_v1;
  D_800DDFD0[*D_8004A7C4] = 1;
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CBC2C;
  func_800AECC0(D_800D6B10);
  func_800AED20(D_800D6B10);
  func_800B33F4();
  D_800E8920[*D_8004A7C4] = 1;
  func_800AECC0(2.0f * D_800D6B10);
  func_800AED20(2.0f * D_800D6B10);
  func_800AA018(0x1020A);
  func_8000B6BC(5);
  D_800E98E0[*D_8004A7C4] = 0x14;
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CBC2C;
  D_800E8920[*D_8004A7C4] = 0;
  D_800E3210[*D_8004A7C4] = 14.0f;
  D_800E3750[*D_8004A7C4] = -1.0f;
  D_800E3C90[*D_8004A7C4] = 14.0f;
  func_800A7678(0x166);
  func_8000B6BC(8);
  func_800AECC0(D_800D6B10);
  func_800AED20(D_800D6B10);
  func_800AA018(0x10208);
  func_8000B6BC(3);
  D_800EBBE0[*D_8004A7C4] = func_801ACCA0(0x27, 0, 0x41F00000, 0xC0A00000);
  func_800A7678(0xA7);
  temp_v1 = *D_8004A7C4;
  D_800E6A10[D_800EBBE0[temp_v1]] = D_800E6A10[*D_8004A7C4];
  D_800E3750[*D_8004A7C4] = -1.0f;
  D_800E3C90[*D_8004A7C4] = 10.0f;
  func_800AF27C();
  D_800DDC50[*D_8004A7C4] = 2;
}

