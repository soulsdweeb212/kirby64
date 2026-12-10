#include "common.h"
/* permute.py: 0 words differ (started at 3) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern s32 D_800E98E0[];
void func_8019F3B0(void);
void func_8019F9D0(s32 arg0);
extern s32 D_801C81A0;
extern s32 D_801C820C;
void func_801B3540(s32 arg0)
{
  s32 temp_v0;
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C81A0;
  func_8019F3B0();
  ;
  if (D_800E98E0[*D_8004A7C4] != 0)
  {
    *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C820C;
    func_8019F9D0(0);
  }
}

