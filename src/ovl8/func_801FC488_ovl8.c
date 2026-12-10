#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
void func_800A9EA4(s32);
void func_800AFA14(void);
void func_801FC488_ovl8(s32 arg0)
{
  unsigned int temp_v1;
  D_800E98E0[*D_8004A7C4] = 1;
  D_800E9AA0[*D_8004A7C4] = 0x3C;
  D_800E9C60[*D_8004A7C4] = (unsigned long long) 0;
  D_800DDFD0[*D_8004A7C4] = 4;
  ;
  D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 2.0f;
  func_800A9EA4(0x10108);
  func_800A9EA4(0x10109);
  func_800AFA14();
}

