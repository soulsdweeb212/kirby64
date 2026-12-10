#include "common.h"
/* permute.py: 0 words differ (started at 5) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 *D_800DFBD0[];
extern s32 D_800E9E20[];
void func_800B1EC8(s32, void *);
void func_80111550(s32);
s32 func_80111C88(void *, s32);
void func_80111ECC(s32);
void func_801A0C70(void);
void func_801F4A14_ovl8(s32 arg0);
extern s32 D_801C8B08;
void func_801F50E0_ovl8(s32 arg0)
{
  s32 sp1C;
  s32 sp18;
  s32 *temp_v0;
  s32 temp_a1;
  void *temp_v0_2;
  temp_a1 = *D_8004A7C4;
  temp_v0 = D_800DFBD0[temp_a1];
  sp1C = *((s32 *) (((u8 *) temp_v0) + 0x10));
  sp18 = *((s32 *) (((u8 *) temp_v0) + 0x38));
  if (D_800E9E20[temp_a1] == 0)
  {
    func_80111550(temp_a1 & 0xFFFFFFFFu);
    temp_v0_2 = func_80111C88(&D_801C8B08, *D_8004A7C4);
    *((s32 *) (((u8 *) (*((void **) (((u8 *) temp_v0_2) + 0x24)))) + 8)) = sp18;
    *((s32 *) (((u8 *) (*((void **) (((u8 *) temp_v0_2) + 0x24)))) + 0x30)) = sp1C;
    func_80111ECC((s32) temp_v0_2);
    func_801A0C70();
    return;
  }
  D_800DDC50[temp_a1] = 0;
  func_800B1EC8(D_800DE510[*D_8004A7C4], func_801F4A14_ovl8);
}

