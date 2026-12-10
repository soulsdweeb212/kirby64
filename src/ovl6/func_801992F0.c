#include "common.h"
/* permute.py: 0 words differ (started at 7) */

extern s32 *D_8004A7C4;
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
void func_8019B9B0(void);
void func_8019BAC8(void);
void func_801992F0(void)
{
  s32 temp_v0;
  u8 temp_t7;
  temp_v0 = *D_8004A7C4;
  ;
  switch (D_800E7730[temp_v0])
  {
    case 0:

    case 1:

    case 6:
      func_8019B9B0();
      return;

    case 2:
      if (D_800E77A0[temp_v0] != 6)
    {
      func_8019B9B0();
      return;
    }

    default:
      return;

    case 3:
      func_8019BAC8();
      break;

  }

}

