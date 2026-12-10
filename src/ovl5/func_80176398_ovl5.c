#include "common.h"
/* permute.py: 0 words differ (started at 9) */

extern s32 *D_8004A7C4;
extern void *D_800D79B0[];
extern s32 D_800DE350[];
s32 func_8000A180(s32, s32, s32, s32);
s32 func_8000A5FC(s32, s32 *, s32, s32, s32);
s32 func_8000A888(s32, s32, s32);
extern s16 D_80198824;
extern s32 func_801762E0_ovl5;
void func_80176398_ovl5(void)
{
  s32 temp_v0;
  void *temp_v1;
  temp_v0 = func_8000A180(2, 0, 0x19, 0x80000000);
  if (temp_v0 != 0)
  {
    func_8000A5FC(temp_v0, &func_801762E0_ovl5, 0xC, 0x80000000, -1);
  }
  D_80198824 = 1;
  func_8000A888(D_800DE350[*D_8004A7C4], 0xC, 0x80000000);
 if (1) { } if (1) { }
  *((s32 *) (((u8 *) (*((void **) (((u8 *) D_800D79B0) + 4)))) + 0x44)) = (s32) ((*((s32 *) (((u8 *) (*((void **) (((u8 *) D_800D79B0) + 4)))) + 0x44))) & (~1));
  temp_v1 = *((void **) (((u8 *) (*((void **) (((u8 *) D_800D79B0) + 4)))) + 0x3C));
  *((s32 *) (((u8 *) temp_v1) + 0x80)) = (s32) ((*((s32 *) (((u8 *) temp_v1) + 0x80))) | 1);
}
