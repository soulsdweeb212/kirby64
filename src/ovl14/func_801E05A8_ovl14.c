#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3AD0[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern s32 D_800E8920[];
extern s32 D_800EA1A0[];
extern s32 D_800EA360[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern f32 D_80129214;
extern f32 D_801E687C;
extern f32 D_801E6880;
extern f32 D_801E6884;
extern f32 D_801E6888;
extern f32 D_801E688C;
extern f32 D_801E6890;
extern f32 D_801E6894;
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AF27C(void);
void func_800B33F4(void);
void func_800FB914(s32);
s32 func_8019B918(void);
void func_801E05A8_ovl14(s32 arg0)
{
  f32 pad;
  f32 diff;
  D_800D7098[5] = 0;
  D_800DDFD0[*D_8004A7C4] = 10;
  D_800EAC20[*D_8004A7C4] = D_800E25D0[*D_8004A7C4];
  D_800D7098[6] = 0;
  D_800EAA60[*D_8004A7C4] = D_80129214;
  D_800EA8A0[*D_8004A7C4] = 0.0f;
  D_800EA360[*D_8004A7C4] = 1;
  D_800E3590[*D_8004A7C4] = D_801E687C;
  func_8000B6BC(20);
  D_800E3590[*D_8004A7C4] = 0.0f;
  D_800E3050[*D_8004A7C4] = D_800E3590[*D_8004A7C4];
  D_800E3AD0[*D_8004A7C4] = D_801E6880;
  D_800EA360[*D_8004A7C4] = 0;
  D_800EA8A0[*D_8004A7C4] = -1.0f;
  D_800E8920[*D_8004A7C4] = 0;
  func_800A7678(0x19C);
  func_800A7678(0x1A1);
  func_800AA018(0x103E1);
  D_800E3750[*D_8004A7C4] = 2.0f;
  func_8000B6BC(25);
  D_800E3750[*D_8004A7C4] = -2.0f;
  func_8000B6BC(25);
  D_800EA8A0[*D_8004A7C4] = 0.0f;
  D_800E5F90[*D_8004A7C4] = D_800E5F90[0];
  D_800E6BD0[*D_8004A7C4] = D_800E6BD0[0];
  D_800E25D0[*D_8004A7C4] = D_800E25D0[0];
  D_800E2950[*D_8004A7C4] = D_800E2950[0];
  func_800AA018(0x103D3);
  D_800E3210[*D_8004A7C4] = -8.0f;
  D_800E3750[*D_8004A7C4] = 0.0f;
  D_800E3AD0[*D_8004A7C4] = 4.0f;
  while (D_800E2790[*D_8004A7C4] > 120.0f)
  {
    if ((D_800D7098[6] == 0) && (func_8019B918() == 0))
    {
      func_800A7678(0x19F);
      D_800D7098[6] = 1;
    }
    diff = D_800E25D0[0] - D_800E25D0[*D_8004A7C4];
    if (diff > 0.0f)
    {
      D_800E3590[*D_8004A7C4] = 0.25f;
    }
    else
    {
      D_800E3590[*D_8004A7C4] = -0.25f;
    }
    func_8000B6BC(1);
  }

  D_800E3590[*D_8004A7C4] = 0.0f;
  D_800E3050[*D_8004A7C4] = D_800E3590[*D_8004A7C4];
  D_800E3AD0[*D_8004A7C4] = D_801E6884;
  D_800E3590[*D_8004A7C4] = D_800E3050[*D_8004A7C4] * D_801E6888;
  func_8000B6BC(10);
  D_800E3590[*D_8004A7C4] = 0.0f;
  D_800E3050[*D_8004A7C4] = D_800E3590[*D_8004A7C4];
  D_800E3AD0[*D_8004A7C4] = D_801E688C;
  while (D_800E2790[*D_8004A7C4] > 0.0f)
  {
    func_8000B6BC(1);
  }

  D_800E2790[*D_8004A7C4] = 0.0f;
  func_800B33F4();
  func_800FB914(3);
  func_800A7678(0x19D);
  func_800AF27C();
  D_800EA8A0[*D_8004A7C4] = 1.0f;
  func_800A7678(0x19C);
  func_800AA154(0x103DF);
  D_800EA8A0[*D_8004A7C4] = 0.0f;
  D_80129214 = D_800EAA60[*D_8004A7C4];
  func_800AA018(0x103D7);
  func_800A7678(0x194);
  diff = D_800EAC20[*D_8004A7C4] - D_800E25D0[*D_8004A7C4];
  if (((diff < 0) ? (-diff) : (diff)) > 110.0f)
  {
    if (diff > 0.0f)
    {
      D_800E3590[*D_8004A7C4] = 1.0f;
    }
    else
    {
      D_800E3590[*D_8004A7C4] = -1.0f;
    }
    func_8000B6BC(10);
 if (diff > 0.0f) { D_800E3050[*D_8004A7C4] = 10.0f; } else { D_800E3050[*D_8004A7C4] = -10.0f; } D_800E3590[*D_8004A7C4] = 0.0f; diff = D_800EAC20[*D_8004A7C4] - D_800E25D0[*D_8004A7C4]; while (((diff < 0) ? (-diff) : (diff)) > 55.0f) { func_8000B6BC(1); diff = D_800EAC20[*D_8004A7C4] - D_800E25D0[*D_8004A7C4]; } if (diff > 0.0f) { D_800E3590[*D_8004A7C4] = -1.0f; } else { D_800E3590[*D_8004A7C4] = 1.0f; } func_8000B6BC(10); if (diff > 0.0f) {
      D_800E3050[*D_8004A7C4] = -1.0f;
    }
    else
    {
      D_800E3050[*D_8004A7C4] = 1.0f;
    }
    D_800E3590[*D_8004A7C4] = 0.0f;
  }
  else
  {
    if (diff > 0.0f)
    {
      D_800E3050[*D_8004A7C4] = 1.0f;
    }
    else
    {
      D_800E3050[*D_8004A7C4] = -1.0f;
    }
    while ((((D_800EAC20[*D_8004A7C4] - D_800E25D0[*D_8004A7C4]) < 0.0f) ? (-(D_800EAC20[*D_8004A7C4] - D_800E25D0[*D_8004A7C4])) : (D_800EAC20[*D_8004A7C4] - D_800E25D0[*D_8004A7C4])) > 55.0f)
    {
      func_8000B6BC(1);
    }

  }
  D_800E3590[*D_8004A7C4] = 0.0f;
  D_800E3050[*D_8004A7C4] = D_800E3590[*D_8004A7C4];
  D_800E3AD0[*D_8004A7C4] = D_801E6890;
  D_800D7098[5] = 1;
  D_800EA360[*D_8004A7C4] = 1;
  D_800E3590[*D_8004A7C4] = D_801E6894;
  func_8000B6BC(20);
  D_800E3050[*D_8004A7C4] = -2.0f;
  D_800E3590[*D_8004A7C4] = 0.0f;
  D_800EA1A0[*D_8004A7C4] = 0;
  D_800DDC50[*D_8004A7C4] = 9;
}
