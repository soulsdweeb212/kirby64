#include "common.h"
/* permute.py: 0 words differ (started at 5) */

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E9C60[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);
s32 func_8019A900(s32 *);
f32 func_8019B608(s32);
extern s32 D_801C35C4;
extern s32 D_801CB980;
void func_801E040C_ovl8(s32 arg0)
{
  s32 *new_var;
  s32 sp28;
  D_800DDFD0[*D_8004A7C4] = 2;
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CB980;
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x94)) = &D_801C35C4;
  D_800E8920[*D_8004A7C4] = 1;
  if (func_8019A900(new_var = &sp28) != 0)
  {
    D_800E6A10[*D_8004A7C4] = (f32) sp28;
  }
  else
  {
    D_800E6A10[*D_8004A7C4] = func_8019B608(0);
  }
  func_800AECC0(D_800D6B10);
  func_800AED20(D_800D6B10);
  func_800B33F4();
  D_800E9C60[*D_8004A7C4] = 0;
  func_800AA018(0x101AC);
  func_8000B6BC(2);
  D_800E9C60[*D_8004A7C4] = 1;
  func_800AF27C();
  D_800DDC50[*D_8004A7C4] = 1;
}

