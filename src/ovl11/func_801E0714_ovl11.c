#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern s32 D_800E93A0[];
extern s32 D_800E9720[];
extern s32 D_800E9E20[];
extern s32 D_800EA360[];
void func_8000B6BC(s32);
void func_800AFA14(void);
void func_801E0714_ovl11(s32 arg0)
{
  s32 temp_v1;
  D_800DDFD0[*D_8004A7C4] = 2;
  D_800E9E20[*D_8004A7C4] = 0;
  D_800E3210[*D_8004A7C4] = 4.0f;
  func_8000B6BC(0xA);
  D_800E3210[*D_8004A7C4] = 0.0f;
  D_800E9E20[*D_8004A7C4] = 1;
  ;
  D_800E9720[*D_8004A7C4] = (s32) (((f32) (D_800EA360[*D_8004A7C4] + -1)) * 15.0f);
  D_800E93A0[*D_8004A7C4] = -1;
  func_800AFA14();
}

