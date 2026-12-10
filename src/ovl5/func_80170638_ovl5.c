#include "common.h"
/* permute.py: 0 words differ (started at 9) */

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8920[];
extern u8 D_8012E7C0[];
void func_8011ED68(void);
void func_80122F6C(s32, s32);
void func_80152348_ovl5(f32 arg0);
s32 func_80153FC8_ovl5(void);
extern f32 D_801973A8;
void func_80170638_ovl5(s32 arg0)
{
  s32 temp_v1;
  u8 *new_var;
  if ((*((s32 *) (((u8 *) D_8012E7C0) + 0x30))) != 0)
  {
    if ((*((u16 *) (((u8 *) D_8012E7C0) + 0x68))) != 3)
    {
      new_var = ((u8 *) D_8012E7C0) + 0x68;
      *((u16 *) new_var) = 0U;
    }
    else
    {
      *((u16 *) (((u8 *) D_8012E7C0) + 0x68)) = 3U;
    }
    if ((*((s32 *) (((u8 *) D_8012E7C0) + 0xE4))) != 0)
    {
      func_80153FC8_ovl5();
      func_80152348_ovl5(10.0f);
    }
    else
    {
      D_800E8920[*D_8004A7C4] = 0;
    }
    ;
    ;
    if (D_800E8920[*D_8004A7C4] != 0)
    {
      D_800E3210[*D_8004A7C4] = 0.0f;
      func_80122F6C(0, 1);
      return;
    }
    func_80122F6C(6, 6);
    return;
  }
  if (func_80153FC8_ovl5() != 0)
  {
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_801973A8;
    return;
  }
  func_8011ED68();
}

