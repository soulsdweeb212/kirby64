#include "common.h"
/* permute.py: 0 words differ (started at 5) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E9AA0[];
extern s32 D_800E9E20[];
void func_8000B6BC(s32);
void func_800A9760(s32);
void func_800A9EA4(s32);
void func_800AA864(s32, s32);
void func_800AFA14(void);
void func_80203874_ovl8(s32 arg0)
{
  s32 temp_v1;
  s32 temp_v1_2;
  D_800DDFD0[*D_8004A7C4] = 1;
  D_800E9E20[*D_8004A7C4] = 0;
  ;
  if (D_800E9AA0[*D_8004A7C4] == 1)
  {
    D_800E3210[*D_8004A7C4] = 4.0f;
    D_800E3750[*D_8004A7C4] = -4.0f;
    D_800E3C90[*D_8004A7C4] = 4.0f;
    temp_v1_2 = *D_8004A7C4;
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (-1.0f);
    func_8000B6BC(0xF);
  }
  func_800A9760(0x10046);
  func_800A9EA4(0x101EB);
  func_800AA864(0x101EA, 1);
  D_800E9E20[*D_8004A7C4] = 1;
  func_800AFA14();
}

