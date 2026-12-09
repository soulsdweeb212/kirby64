#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern void *D_800DF150[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E98E0[];
extern f32 D_80187C94[];
extern s32 D_80187CE8;
extern s32 D_80187CEC;
extern s32 D_80187CF0;
extern s32 D_8018E458[];
extern u8 D_8018ECD8;
void func_80174328(void);
void func_801773C4(void);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AF27C(void);
void func_800B1900(u16);
void func_800B1F68(s32, void *);
void func_8016FF60(s32 *, s32);
void func_80174368(s32 arg0, s32 arg1)
{
  s32 pad;
  s32 sp28;
  D_800E98E0[*D_8004A7C4] = arg1;
  D_800DF150[*D_8004A7C4] = func_80174328;
  func_800B1F68(D_800DEC10[*D_8004A7C4], func_801773C4);
  func_800A9864(D_80187CE8, 99999, 0x10);
  func_800AA018(D_80187CEC);
  if (D_80187CF0 != 0)
  {
    func_800AA018(D_80187CF0);
  }
  if (D_8018ECD8 == 3)
  {
 do { D_800E25D0[*D_8004A7C4] = D_80187C94[arg1]; D_800E2790[*D_8004A7C4] = 0.0f; D_800E2950[*D_8004A7C4] = D_800E2950[D_8018E458[arg1]]; } while (0);
  }
  else
  {
    D_800E25D0[*D_8004A7C4] = D_80187C94[arg1];
    D_800E2790[*D_8004A7C4] = 75.0f;
    D_800E2950[*D_8004A7C4] = D_800E2950[D_8018E458[arg1]];
  }
  func_8016FF60(&sp28, arg1);
  if (sp28 == 1)
  {
    D_800E4550[*D_8004A7C4] = 1.5f;
    D_800E4710[*D_8004A7C4] = 1.5f;
    D_800E48D0[*D_8004A7C4] = 1.5f;
  }
  func_8016FF60(&sp28, arg1);
  switch (sp28)
  {
    case 0:
      break;

    case 1:
      D_800E4550[*D_8004A7C4] = 1.5f;
      D_800E4710[*D_8004A7C4] = 1.5f;
      D_800E48D0[*D_8004A7C4] = 1.5f;
      break;

    case 2:
      break;

    case 3:
      break;

  }

  func_800AF27C();
  func_800B1900(*D_8004A7C4);
}
