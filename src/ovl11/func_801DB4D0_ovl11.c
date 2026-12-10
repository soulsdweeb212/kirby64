#include "common.h"
/* permute.py: 0 words differ (started at 1) */

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
void func_800B1EC8(s32, void *);
void func_801DB294_ovl11(s32 arg0);
s32 func_801DCAB0_ovl11();
void func_801DB4D0_ovl11(s32 arg0)
{
  if ((func_801DCAB0_ovl11() ^ 0) == 1)
  {
    *((s32 *) (((u8 *) D_800D7098) + 0x10)) = 0;
    *((s32 *) (((u8 *) D_800D7098) + 8)) = 0;
    D_800DDC50[*D_8004A7C4] = 1;
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DB294_ovl11);
  }
}

