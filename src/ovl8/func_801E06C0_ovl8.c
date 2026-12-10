#include "common.h"
/* permute.py: 0 words differ (started at 4) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern s32 D_800E83E0[];
extern s32 D_800E9C60[];
extern s32 D_800EBBE0[];
s32 func_8019DD78(u8 arg0, s32 arg1);
void func_8019F3B0(void);
s32 func_801A0D74(s32);
extern s32 D_801C8520;
extern s32 D_801C8568;
void func_801E06C0_ovl8(s32 arg0)
{
  func_801A0D74(arg0);
  ;
  if (D_800E9C60[*D_8004A7C4] != 0)
  {
    *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C8520;
    func_8019F3B0();
    if (D_800E83E0[*D_8004A7C4] != 0)
    {
      D_800EBBE0[*D_8004A7C4] = func_8019DD78(0xDU, 1);
    }
  }
  else
  {
    *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C8568;
    func_8019F3B0();
  }
}

