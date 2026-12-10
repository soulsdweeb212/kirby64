#include "common.h"
/* permute.py: 0 words differ (started at 28) */

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
void func_8000B6BC(s32);
void func_800AFA14(void);
void func_801E2494_ovl11(s32 arg0)
{
  s32 *temp_v0;
  temp_v0 = D_8004A7C4;
  D_800DDFD0[*temp_v0] = 2;
  if (!(*((s32 *) (((u8 *) D_800D7098) + 0x2C))))
  {
    do
    {
      func_8000B6BC(1);
    }
    while ((*((s32 *) (((u8 *) D_800D7098) + 0x2C))) == 0);
  }
  if (!D_8004A7C4)
  {
  }
  D_800E3210[*D_8004A7C4] = 6.0f;
  func_800AFA14();
}

