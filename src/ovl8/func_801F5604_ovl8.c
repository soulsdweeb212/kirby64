#include "common.h"
/* permute.py: 0 words differ (started at 6) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
void func_800AA864(s32, s32);
void func_800AECC0(f32);
void func_800AFA14(void);
extern f32 D_8021D910;
void func_801F5604_ovl8(s32 arg0)
{
  s32 temp_v1;
  D_800E9C60[*D_8004A7C4] = 1;
  D_800E9E20[*D_8004A7C4] = 0;
  D_800E6690[*D_8004A7C4] = 0.0f;
  temp_v1 = *D_8004A7C4;
  D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
  D_800E6850[*D_8004A7C4] = D_8021D910;
  D_800DDFD0[*D_8004A7C4] = 2;
  func_800AA864(0x10052, 1);
  if (((f32) D_800E9AA0[*D_8004A7C4]) == 1.0f)
  {
    func_800AA864(0x1004E, 1);
    func_800AA864(0x1004D, 1);
    func_800AA864(0x1004E, 1);
    func_800AA864(0x1004D, 1);
  }
  else
  {
    func_800AA864(0x1004D, 1);
    func_800AA864(0x1004E, 1);
    func_800AA864(0x1004D, 1);
    func_800AA864(0x1004E, 1);
  }
  func_800AECC0(0.0f);
  D_800E9E20[*D_8004A7C4] = 1;
  func_800AFA14();
}

