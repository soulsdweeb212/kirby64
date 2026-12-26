#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern u8 D_800E76C0[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern u8 D_800E7880[];
extern s32 D_800E8E60[];
s32 func_800A4270(s32 *, s32);
s32 func_800AEC08(s32, s32, s32);
s32 func_800B1900(s32, s32);
extern s32 D_801E55B0;
extern s32 D_801E55CC;
s32 func_801E0B38_ovl16(s32 arg0, s32 arg1)
{
  s32 temp_v0;
  temp_v0 = func_800AEC08(0x1A, 0x1E, 0x3C);
  if (temp_v0 == (-1))
  {
    func_800A4270(&D_801E55B0, temp_v0);
    return 0;
  }
  if (temp_v0 >= 0x3C)
  {
    arg1 = temp_v0;
    func_800A4270(&D_801E55CC, temp_v0);
    func_800B1900(temp_v0 & 0xFFFF, temp_v0);
    return 0;
  }
  D_800DDC50[temp_v0] = arg0;
  D_800E76C0[temp_v0] = 0xFF;
  D_800E7730[temp_v0] = 4;
  D_800E77A0[temp_v0] = arg0 & 0xFF;
  D_800E7880[temp_v0] = (u8) arg1;
  D_800E25D0[temp_v0] = D_800E25D0[*D_8004A7C4];
 dummy_label_491636: ;
  D_800E2B10[temp_v0] = D_800E2B10[*D_8004A7C4];
  D_800E2790[temp_v0] = D_800E2790[*D_8004A7C4];
  D_800E2CD0[temp_v0] = D_800E2CD0[*D_8004A7C4];
  D_800E2950[temp_v0] = D_800E2950[*D_8004A7C4];
  D_800E2E90[temp_v0] = D_800E2E90[*D_8004A7C4];
  D_800E8E60[temp_v0] = 1;
  return temp_v0;
}
