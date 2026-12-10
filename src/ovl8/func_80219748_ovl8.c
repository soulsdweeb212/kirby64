#include "common.h"
/* permute.py: 0 words differ (started at 10) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E98E0[];
extern s32 D_800EA520[];
void func_800B1EC8(s32, void *);
extern f32 D_8021DE9C;
extern s32 func_80218B00_ovl8;
void func_80219748_ovl8(s32 arg0)
{
  s32 temp_v1;
  s32 temp_v1_2;
  D_800E6690[*D_8004A7C4] = 0.0f;
  temp_v1 = *D_8004A7C4;
  D_800E64D0[temp_v1] = D_800E6690[*D_8004A7C4];
  if (1)
  {
    D_800E6850[*D_8004A7C4] = D_8021DE9C;
    ;
    if (D_800EA520[*D_8004A7C4] != 0)
    {
      D_800E98E0[*D_8004A7C4] = 0x3C;
      D_800DDC50[*D_8004A7C4] = 1;
      func_800B1EC8(D_800DE510[*D_8004A7C4], &func_80218B00_ovl8);
    }
  }
}

