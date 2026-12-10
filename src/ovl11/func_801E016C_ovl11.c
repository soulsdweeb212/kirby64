#include "common.h"
/* permute.py: 0 words differ (started at 12) */

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern s32 D_800DDFD0[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E6A10[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern f32 D_800EAC20[];
extern f32 D_801E2AA0[];
s32 func_8000B6BC(s32, f32 *, s32 *);
s32 func_800AFA14();
void func_801E016C_ovl11(s32 arg0)
{
  f32 new_var;
  s32 temp_v1;
  D_800DDFD0[*D_8004A7C4] = 0;
  D_800E98E0[*D_8004A7C4] = 0;
  D_800E9E20[*D_8004A7C4] = 0;
  D_800E9C60[*D_8004A7C4] = 1;
  D_800E2790[*D_8004A7C4] = D_800E2790[*((s32 *) (((u8 *) D_800D7098) + 0x1C))];
  ;
  new_var = D_800E6A10[temp_v1];
  D_800EAC20[*D_8004A7C4] = D_801E2AA0[*((s32 *) (((u8 *) D_800D7098) + 0x18))] * (-D_800E6A10[*D_8004A7C4]);
  func_8000B6BC(0x3C, D_800E2790, D_800D7098);
  D_800E9E20[*D_8004A7C4] = 1;
  D_800E3210[*D_8004A7C4] = 8.0f;
  func_800AFA14();
}

