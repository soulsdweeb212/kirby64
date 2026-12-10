#include "common.h"
/* permute.py: 0 words differ (started at 14) */

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);
extern s32 D_801C35C4;
extern s32 D_801C8520;
extern s32 D_801CB9A4;
extern f32 D_8021CF98;
void func_801E0228_ovl8(s32 arg0)
{
  s32 *var_v0;
  func_800AECC0(D_800D6B10);
  func_800AED20(D_800D6B10 * 1.0f);
  D_800DDFD0[*D_8004A7C4] = 0;
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C8520;
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CB9A4;
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x94)) = &D_801C35C4;
  D_800E8920[*D_8004A7C4] = 0;
  func_800B33F4();
  D_800E3210[*D_8004A7C4] = 0.0f;
  D_800E3750[*D_8004A7C4] = D_8021CF98;
  D_800E3C90[*D_8004A7C4] = 10.0f;
  func_800AA018(0x101AE);
  func_800AF27C();
  func_800AECC0(0.0f);
  func_800AED20(0.0f);
  ;
  if ((*(&D_800DDC50[*D_8004A7C4])) == 5)
  {
    do
    {
      func_8000B6BC(1);
      var_v0 = &D_800DDC50[*D_8004A7C4];
    }
    while ((*(&D_800DDC50[*D_8004A7C4])) == 5);
  }
  *(&D_800DDC50[*D_8004A7C4]) = 6;
}

