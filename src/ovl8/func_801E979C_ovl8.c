#include "common.h"
/* permute.py: 0 words differ (started at 5) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern u8 D_800E7880[];
extern s32 D_800E8E60[];
extern s32 D_800EBBE0[];
extern s32 D_801C7FF0;
s32 func_8000B6BC(s32, s32 **);
s32 func_800A7678(s32, s32 *);
s32 func_800A9EA4(s32);
s32 func_800AF27C();
s32 func_801ACC34(s32, s32);
extern s32 D_801CB6B0;
void func_801E979C_ovl8(s32 arg0)
{
  s32 temp_v0;
  s32 temp_v0_2;
  u8 temp_t9;
  D_800DDFD0[*D_8004A7C4] = 2;
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C7FF0;
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CB6B0;
  func_8000B6BC(5, &D_8004A7C4);
  func_800A9EA4(0x10020);
  ;
  switch (D_800E7880[*D_8004A7C4])
  {
    case 0:

    case 1:

    case 2:

    case 3:

    case 4:

    case 5:
      temp_v0 = func_801ACC34(0, 0);
      D_800EBBE0[*D_8004A7C4] = temp_v0;
      if (temp_v0 != 0)
    {
      func_800A7678(0xA5, D_800EBBE0);
    }
      break;

    case 6:

    case 7:

    case 8:

    case 9:

    case 10:

    case 11:
      temp_v0_2 = func_801ACC34(0, 1);
      D_800EBBE0[*D_8004A7C4] = temp_v0_2;
      if (temp_v0_2 != 0)
    {
      D_800E8E60[D_800EBBE0[*D_8004A7C4]] = 1;
      func_800A7678(0xA5, D_800EBBE0);
    }
      break;

  }

  func_800AF27C();
  D_800DDC50[*D_8004A7C4] = 0;
}

