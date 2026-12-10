#include "common.h"
/* permute.py: 0 words differ (started at 12) */

extern s32 *D_8004A7C4;
extern unsigned int D_800DDC50[];
extern s32 D_800E8920[];
void func_801E28F8_ovl8(unsigned char arg0)
{
  ;
  if (D_800E8920[*D_8004A7C4] == 1)
  {
    D_800DDC50[*D_8004A7C4] = ((((((((0 & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu;
    return;
  }
  D_800DDC50[*D_8004A7C4] = 1;
}

