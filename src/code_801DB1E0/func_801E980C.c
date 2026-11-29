#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_801F4B54;
extern void func_8000B6BC(s32);
extern void func_800A9EA4(s32);
extern void func_800AFA14(void);
void func_801E980C(s32 arg0)
{
  s32 cnt;
  f32 a;
  D_800E98E0[*D_8004A7C4] = 0;
  D_800E9C60[*D_8004A7C4] = 1;
  D_800E9E20[*D_8004A7C4] = 0;
  cnt = 0;
  D_800DDFD0[*D_8004A7C4] = 2;
  func_800A9EA4(0x1036D);
  func_800A9EA4(0x1036C);
 if (0) { }
  D_800E3210[*D_8004A7C4] = -4.5f;
  D_800E3750[*D_8004A7C4] = 0.5f;
  D_800E3C90[*D_8004A7C4] = 4.5f;
  do
  {
    func_8000B6BC(1);
 do { if (D_800E3210[*D_8004A7C4] < 0.0f) { a = -D_800E3210[*D_8004A7C4]; } else { a = D_800E3210[*D_8004A7C4]; } if (D_800E3C90[*D_8004A7C4] <= a) { cnt++; D_800E3750[*D_8004A7C4] = -D_800E3750[*D_8004A7C4]; } } while (0);
  }
  while (cnt != 2);
  D_800E3750[*D_8004A7C4] = 0;
  D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
  D_800E3C90[*D_8004A7C4] = D_801F4B54;
  D_800E9E20[*D_8004A7C4] = 1;
  func_800AFA14();
}
