#include "common.h"
/* permute.py: 0 words differ (started at 1) */

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern f32 D_800E3210[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern u8 D_8012E7C0[];
s32 func_80111A04(s32, s32);
void func_80111C4C(s32);
void func_80122F6C(s32, s32);
extern s32 D_80190F2C;
void func_8016EE5C_ovl5(s32 arg0)
{
  s32 temp_v0;
  u8 *new_var;
  s32 temp_v0_2;
  s32 temp_v0_4;
  short new_var2;
  ;
  goto dummy_label_26104;
  dummy_label_26104:
  ;

  ;
  ;
  ;
  do
  {
    temp_v0 = *D_8004A7C4;
    new_var2 = 0xFFFF;
    if (((*((f32 *) (((u8 *) D_8012E7C0) + ((0, 0xCC))))) < D_800E3210[temp_v0]) && ((*((u8 *) (((u8 *) D_8012E7C0) + 4))) == 0))
    {
      func_80111C4C(func_80111A04((s32) (&D_80190F2C), temp_v0 & new_var2));
    }
    if (D_800D6FE8 & 0x8000)
    {
      temp_v0_2 = *D_8004A7C4;
      D_800E64D0[temp_v0_2] = D_800EA8A0[*D_8004A7C4];
      ;
      D_800E6690[*D_8004A7C4] = D_800EAA60[*D_8004A7C4];
      temp_v0_4 = *D_8004A7C4;
      D_800E6850[temp_v0_4] = D_800EAC20[*D_8004A7C4];
      func_80122F6C(3, 5);
    }
  }
  while (0);
}

