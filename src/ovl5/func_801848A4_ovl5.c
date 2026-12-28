#include "common.h"

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern s32 *D_800DFBD0[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8920[];
extern s32 D_800E9720[];
extern u8 D_8012E7C0[];
void func_8011D67C(void);
void func_8011E0E8(void);
s32 func_80120CCC(f32 arg0, f32 arg1);
s32 func_801217B8(void);
s32 func_80153984_ovl5(void);
extern f32 D_801977D4;
extern f32 D_801977D8;
void func_801848A4_ovl5(s32 arg0)
{
  s32 temp_a0;
  func_80153984_ovl5();
  if ((*((s32 *) (((u8 *) D_8012E7C0) + 0x30))) != 0)
  {
    func_801217B8();
    if (((*((s32 *) (((u8 *) D_8012E7C0) + 0x30))) == 2) || (D_800E8920[*D_8004A7C4] != 0))
    {
      func_8011E0E8();
      func_8011D67C();
    }
  }
  else
  {
    if (D_800D6FE8 & 0x300)
    {
      if (D_800D6FE8 & 0x100)
      {
        D_800E6690[*D_8004A7C4] = 0.5f;
        D_800E6850[*D_8004A7C4] = 2.0f;
      }
      else
      {
        D_800E6690[*D_8004A7C4] = -0.5f;
        D_800E6850[*D_8004A7C4] = 2.0f;
      }
    }
    else
    {
      D_800E6850[*D_8004A7C4] = 0.0f;
    }
    if (D_800D6FE8 & 0xC00)
    {
      if (D_800D6FE8 & 0x800)
      {
        D_800E8920[*D_8004A7C4] = 0;
        D_800E3750[*D_8004A7C4] = 0.5f;
        D_800E3C90[*D_8004A7C4] = 1.0f;
      }
      else
      {
        D_800E3750[*D_8004A7C4] = -0.5f;
        D_800E3C90[*D_8004A7C4] = 2.0f;
      }
    }
    else
    {
      D_800E3C90[*D_8004A7C4] = 0.0f;
    }
    if ((*((s32 *) (((u8 *) D_8012E7C0) + 0xA0))) != 0)
    {
      temp_a0 = D_800E9720[*D_8004A7C4];
      if ((temp_a0 == 3) || (temp_a0 == 1))
      {
        *((s8 *) (((u8 *) (*((void **) (((u8 *) (*((void **) (((u8 *) D_800DFBD0[*D_8004A7C4]) + 8)))) + 0x80)))) + 0x5B)) = 0;
      }
      else
      {
        *(((u8 *) (*((void **) (((u8 *) (*((void **) (((u8 *) D_800DFBD0[*D_8004A7C4]) + 8)))) + 0x80)))) + 0x5B) = 0xFF;
      }
    }
    func_80120CCC(D_801977D4, D_801977D8);
  }
}

