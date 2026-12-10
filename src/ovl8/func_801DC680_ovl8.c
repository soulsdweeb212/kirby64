#include "common.h"
/* permute.py: 0 words differ (started at 11) */

extern s32 *D_8004A7C4;
extern s32 *D_800DFBD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E83E0[];
void func_8019B2C0(s32 mode);
void func_8019BE9C(s32);
void func_8019F3B0(void);
void func_8019F9D0(s32 arg0);
s32 func_801A0D74(s32);
extern s32 D_801C83DC;
extern s32 D_801C8448;
extern s32 D_801C8490;
void func_801DC680_ovl8(s32 arg0)
{
  s32 temp_v0;
  func_801A0D74(arg0);
  func_8019BE9C(6);
  func_8019B2C0(1);
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C83DC;
  func_8019F3B0();
  ;
  if (D_800E83E0[*D_8004A7C4] == 0)
  {
    *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C8448;
    func_8019F9D0(*((s32 *) (((u8 *) D_800DFBD0[*D_8004A7C4]) + 8)));
    *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C8490;
    func_8019F9D0(*((s32 *) (((u8 *) D_800DFBD0[*D_8004A7C4]) + 0xC)));
  }
}

