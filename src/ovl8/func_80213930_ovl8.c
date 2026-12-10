#include "common.h"
/* permute.py: 0 words differ (started at 5) */

extern s32 *D_8004A7C4;
extern s32 D_800BE500;
extern s32 D_800BE504;
extern s32 D_800BE508;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800E98E0[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A9F98(s32, f32);
void func_800AA018(s32);
void func_800AA2F0(s32 a0, f32 a1);
void func_800AF27C(void);
void func_800AF314(void);
void func_800BB468(s32, s32);
void func_802142C4_ovl8(s32 arg0);
void func_80213930_ovl8(s32 arg0)
{
  s32 temp_t0;
  D_800DDFD0[*D_8004A7C4] = 0;
  ;
  switch (D_800E98E0[*D_8004A7C4])
  {
    case 0:
      func_800A9F98(0x1024F, 120.0f);
      break;

    case 1:
      func_800A9F98(0x1024F, 15.0f);
      break;

    case 2:
      func_800A9F98(0x1024F, 30.0f);
      break;

    case 3:
      func_800A9F98(0x1024F, 45.0f);
      break;

    case 4:
      func_800A9F98(0x1024F, 60.0f);
      break;

    case 5:
      func_800A9F98(0x1024F, 75.0f);
      break;

    case 6:
      func_800A9F98(0x1024F, 90.0f);
      break;

    case 7:
      func_800A9F98(0x1024F, 105.0f);
      break;

  }

  func_800AF314();
  func_800AA2F0(0x10250, 0.0f);
  func_800AF27C();
  if (((D_800BE500 == 4) && (D_800BE504 == 1)) && (D_800BE508 == 0))
  {
    func_8000B6BC(0x1E);
  }
  func_800AA018(0x10251);
  func_802142C4_ovl8(D_800E98E0[*D_8004A7C4]);
  func_800A7678(0xD2);
  func_800BB468(0xC, 0);
  func_800AF27C();
  D_800DDC50[*D_8004A7C4] = 1;
}

