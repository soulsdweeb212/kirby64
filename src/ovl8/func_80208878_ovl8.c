#include "common.h"
/* permute.py: 0 words differ (started at 7) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9E20[];
void func_800B1EC8(s32, void *);
void func_80207F0C_ovl8(void);
void func_80208878_ovl8(s32 arg0)
{
  s32 temp_v1;
  if (!D_8004A7C4)
  {
  }
  ;
  if (D_800E9E20[*D_8004A7C4])
  {
    D_800DDC50[*D_8004A7C4] = 7;
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_80207F0C_ovl8);
  }
}

