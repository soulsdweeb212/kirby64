#include "common.h"

typedef struct 
{
  u8 pad0[5];
  u8 unk5;
  u8 pad6[5];
  u8 unkB;
  u8 unkC;
  u8 padD[0x2C - 0xD];
  s32 unk2C;
  u8 pad30[0xA0 - 0x30];
  s32 unkA0;
  u8 padA4[0x15C - 0xA4];
  s32 unk15C;
} S_8012E7C0;
extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern S_8012E7C0 D_8012E7C0;
s32 func_800F8560(void);
void func_8011DC5C(void);
void func_8011E0E8(void);
void func_80122F6C(s32, s32);
extern f32 D_80196FDC;
extern f32 D_80196FE0;
s32 func_8015A9F8_ovl5(void)
{
  s32 var_a0;
  if (((D_8012E7C0.unk5 == 0x1D) || (D_8012E7C0.unk5 == 0x1E)) || (D_8012E7C0.unk5 == 0x1C))
  {
    return 0;
  }
  switch (D_8012E7C0.unkB)
  {
    case 1:

    case 2:
      if ((D_8012E7C0.unk5 == 0xA) || (D_8012E7C0.unk5 == 0xB))
    {
      D_8012E7C0.unk5 = 0x1D;
      D_8012E7C0.unk2C = 0x1E;
    }
    else
    {
      if (D_8012E7C0.unkA0 != 0)
      {
        func_8011E0E8();
        func_8011DC5C();
        D_8012E7C0.unkA0 = 0;
      }
      func_80122F6C(0x46, 0x1D);
    }
      D_8012E7C0.unk15C = 0;
      return 1;

    case 3:

    case 4:
      if (((D_8012E7C0.unk5 != 0x1A) && ((D_8012E7C0.unkA0 == 0) || (D_8012E7C0.unkA0 == ((char) 0x12)))) && ((D_8012E7C0.unk5 == 0x1B) || (D_800E8920[*D_8004A7C4] != 0)))
    {
      D_800E3750[*D_8004A7C4] = 0.0f;
      D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
      D_800E3C90[*D_8004A7C4] = D_80196FDC;
      D_8012E7C0.unk15C = 0;
      func_80122F6C(0x46, 0x1D);
      return 1;
    }
      break;

    default:
      if ((D_8012E7C0.unkC != 0) && (D_8012E7C0.unk5 != 0x1C))
    {
      if ((D_8012E7C0.unkA0 != 0) && (D_8012E7C0.unkA0 != 0x12))
      {
        return 0;
      }
      if (D_8012E7C0.unk5 != 0x1A)
      {
        var_a0 = 0;
        if (func_800F8560() == 2)
        {
          if (D_800E8920)
          {
          }
          var_a0 = 1;
        }
        else
          if (D_800E8920[*D_8004A7C4] != 0)
        {
          D_800E3750[*D_8004A7C4] = 0.0f;
          var_a0 = 1;
          D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
          D_800E3C90[*D_8004A7C4] = D_80196FE0;
        }
        if (var_a0 != 0)
        {
          func_80122F6C(D_8012E7C0.unkC, 0x1C);
          return 1;
        }
      }
    }
      break;

  }

  return 0;
}

