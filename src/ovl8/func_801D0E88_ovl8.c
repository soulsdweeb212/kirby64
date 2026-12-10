#include "common.h"
/* permute.py: 0 words differ (started at 15) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
void func_801D0E88_ovl8(s32 arg0)
{
  s32 temp_v1;
  D_800E98E0[*D_8004A7C4] = 5;
  D_800E9AA0[*D_8004A7C4] = 1;
  D_800E9C60[*D_8004A7C4] = 0x64;
  ;
  if (((((((((D_800E8920[*D_8004A7C4] & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) == 1)
  {
    D_800DDC50[*D_8004A7C4] = 1;
    return;
  }
  D_800DDC50[*D_8004A7C4] = 5;
}

