#include "common.h"
/* permute.py: 0 words differ (started at 42) */

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern u8 D_800E7880[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
void func_8000B6BC(s32);
void func_800A447C(s32, s32, void *);
void func_800AFA14(void);
extern s32 D_801E2AC0;
void func_801DE27C_ovl11(s32 arg0)
{
  s32 temp_v1;
  D_800DDFD0[*D_8004A7C4] = 5;
  if (D_800E3210[*D_800D7098] != 0.0f)
  {
    do
    {
      func_8000B6BC(1);
    }
    while (D_800E3210[*D_800D7098] != 0.0f);
  }
  func_8000B6BC(0x3C);
  D_800EA8A0[*D_8004A7C4] = 0.0;
  temp_v1 = *D_8004A7C4;
  D_800EA6E0[temp_v1] = D_800EA8A0[*D_8004A7C4];
  D_800E7880[*D_8004A7C4] = 4;
  func_800A447C((s32) D_800E7880[*D_8004A7C4], 5, &D_801E2AC0);
  func_800AFA14();
}

