#include "common.h"
/* permute.py: 0 words differ (started at 25) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
void func_800A7678(s32);
void func_800AFA14(void);
void func_8011D614(void);
void func_801230E8(s32, s32, s32);
extern s16 D_8012E87A;
extern f32 D_80197504;
extern f32 D_80197508;
void func_80177E78_ovl5(s32 arg0)
{
  s32 temp_v1;
  f32 new_var;
  D_8012E87A = 1;
  func_8011D614();
  D_800DDFD0[*D_8004A7C4] = 0x1D;
  D_800E8920[*D_8004A7C4] = 0;
  func_800A7678(0x245);
  new_var = D_80197504;
  D_800E3210[*D_8004A7C4] = 12.0f;
  D_800E3750[*D_8004A7C4] = D_80197508;
  D_800E3C90[*D_8004A7C4] = 3.5f;
  ;
  D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * new_var;
  D_800E6690[*D_8004A7C4] = 0.f;
  D_800E6850[*D_8004A7C4] = D_80197504;
  func_801230E8(0x20087, 0x20088, 0);
  func_800AFA14();
}

