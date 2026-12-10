#include "common.h"
/* permute.py: 0 words differ (started at 6) */

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E7CE0[];
extern s32 D_800E8920[];
extern u8 D_8012E7C0[];
extern u8 D_8012E7C4;
void func_8011ED68(void);
s32 func_801217B8(void);
void func_80122F6C(s32, s32);
s32 func_80153984_ovl5(void);
s32 func_80179130_ovl5(void);
extern f32 D_8019747C;
void func_80175754_ovl5(s32 arg0)
{
  s32 *temp_v1_2;
  s32 temp_v1;
  func_80153984_ovl5();
  func_801217B8();
  if ((*((s32 *) (((u8 *) D_8012E7C0) + 0xFC))) != 0)
  {
    D_800E6690[*D_8004A7C4] = 0.0f;
    temp_v1 = *D_8004A7C4;
    D_800E64D0[temp_v1] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_8019747C;
  }
  if ((*((s32 *) (((u8 *) D_8012E7C0) + 0x30))) != 0)
  {
    if ((*((u8 *) (((u8 *) D_8012E7C0) + 8))) != 0)
    {
      func_80122F6C(0xB, 0x10);
    }
    else
      if (func_80179130_ovl5() == 0)
    {
      if (D_800E8920[*D_8004A7C4] == 0)
      {
        func_80122F6C(6, 6);
      }
      else
      {
        switch (D_8012E7C4)
        {
          case 0:
            if (D_800D6FE8 & 0x400)
          {
            func_80122F6C(9, 0xE);
          }
          else
          {
            func_80122F6C(0, 1);
          }
            break;

          case 1:
            if (D_800D6FE8 & 0x400)
          {
            func_80122F6C(0xB, 0x10);
          }
          else
          {
            func_80122F6C(0, 1);
          }
            break;

          case 2:
            if (D_800D6FE8 & 0x400)
          {
            func_80122F6C(0x12, 0x12);
          }
          else
          {
            func_80122F6C(0, 1);
          }
            break;

        }

      }
    }
    *((s32 *) (((u8 *) D_8012E7C0) + 0x24)) = 0;
    D_800E7CE0[*D_8004A7C4] = 0x2D;
    if (((*((u8 *) (((u8 *) D_8012E7C0) + 4))) != 0) && ((*((s16 *) (((u8 *) D_8012E7C0) + 0xD4))) >= 2))
    {
      temp_v1_2 = &D_800E7CE0[*D_8004A7C4];
      *temp_v1_2 += 0x1A;
    }
  }
  func_8011ED68();
}

