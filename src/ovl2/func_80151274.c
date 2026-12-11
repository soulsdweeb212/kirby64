#include "common.h"
/* permute.py: 0 words differ (started at 22) */

extern s32 *D_8004A7C4;
extern f32 D_800E2950[];
extern f32 D_800E41D0[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_80159FF4[];
u8 func_800189B4(void);
extern f32 D_8015C4D8;
extern f32 D_8015C4DC;
void func_80151274(void)
{
  u8 new_var;
  D_800E2950[*D_8004A7C4] = 0.0f;
  new_var = func_800189B4();
  if (D_8015C4D8)
  {
  }
  D_800E41D0[*D_8004A7C4] = (D_80159FF4[new_var & 7] * D_8015C4DC) / 180.0f;
  D_800E4550[*D_8004A7C4] = D_8015C4D8;
  D_800E4710[*D_8004A7C4] = D_8015C4D8;
  D_800E48D0[*D_8004A7C4] = D_8015C4D8;
}

