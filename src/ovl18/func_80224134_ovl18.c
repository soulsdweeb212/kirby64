#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9720[];
void func_800B1EC8(s32, void *);
void func_802239CC_ovl18(s32 arg0);
void func_80224134_ovl18(s32 arg0)
{
  s32 *temp_a0;
  s32 temp_a1;
  s32 temp_v1;
  temp_v1 = *D_8004A7C4;
  if (1)
  {
    if (*D_8004A7C4)
    {
    }
  }
  temp_a0 = &D_800E9720[temp_v1];
  temp_a1 = *temp_a0;
  if (!temp_a1)
  {
    D_800DDC50[temp_v1] = 2;
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_802239CC_ovl18);
    return;
  }
  *temp_a0 = temp_a1 - 1;
}

