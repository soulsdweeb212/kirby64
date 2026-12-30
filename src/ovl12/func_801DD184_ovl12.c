#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800E0D50[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E64D0[];
extern f32 D_800E7B20[];
extern s32 D_800E98E0[];
extern s32 D_800EA1A0[];
void func_8000B6BC(s32);
s32 func_80018A44(s32);
void func_800A9F98(s32, f32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);
void func_800BC1FC(s32);
extern s32 D_801D9384;
extern s32 D_801DAE1C;
void func_801DD184_ovl12(s32 arg0)
{
  s32 temp_v0;
  func_800AED20(0.0f);
  func_800AECC0(D_800D6B10);
  D_800DDFD0[*D_8004A7C4] = 0;
  *((void **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x8C)) = (void *) &D_801D9384;
  *((void **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x98)) = (void *) &D_801DAE1C;
  func_800B33F4();
  D_800EA1A0[*D_8004A7C4] = func_80018A44(3);
  D_800E64D0[*D_8004A7C4] = 160.0f;
  D_800E3210[*D_8004A7C4] = 80.0f;
  func_8000B6BC(1);
  D_800E3210[*D_8004A7C4] = 0.0f;
  ;
  D_800E64D0[*D_8004A7C4] = D_800E3210[*D_8004A7C4];
  func_800A9F98(0x10412, 3.0f);
  func_800AA018(0x10427);
  func_8000B6BC(0x1E);
  func_800BC1FC((s32) D_800E7B20[*D_8004A7C4]);
  func_8000B6BC(0x30);
  if (D_800E98E0[D_800E0D50[*D_8004A7C4]] == 0)
  {
    do
    {
      func_8000B6BC(1);
    }
    while (D_800E98E0[D_800E0D50[*D_8004A7C4]] == 0);
  }
  func_800AF27C();
  D_800DDC50[*D_8004A7C4] = 1;
}

