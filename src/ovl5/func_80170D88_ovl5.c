#include "common.h"
/* permute.py: 0 words differ (started at 2) */

typedef struct 
{
  u8 pad0[0xA];
  u8 unkA;
  u8 unkB;
  u8 padC[0x17 - 0xC];
  u8 unk17;
  u8 pad18[0x1C - 0x18];
  s32 unk1C;
  u8 pad20[0x2C - 0x20];
  s32 unk2C;
  u8 pad30[0x34 - 0x30];
  s32 unk34;
  u8 pad38[0x44 - 0x38];
  s32 unk44;
  u8 pad48[0x4C - 0x48];
  s32 unk4C;
  u8 pad50[0xE4 - 0x50];
  s32 unkE4;
  u8 padE8[0xFC - 0xE8];
  s32 unkFC;
} S_8012E7C0;
typedef struct 
{
  u8 b[2];
} Bytes2;
extern s32 *D_8004A7C4;
extern s32 D_800D6B54;
extern u16 D_800D6FE8;
extern u16 D_800D6FEA;
extern s32 D_800DE510[];
extern s32 *D_800DFBD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern S_8012E7C0 D_8012E7C0;
extern Bytes2 D_80196C88;
s32 func_800A8100(s32, s32, s32, s32);
void func_800B1EC8(s32, void *);
void func_8011E0E8(void);
s32 func_80122460(void);
void func_80122F6C(s32, s32);
s32 func_80151E94_ovl5(u8 *);
s32 func_80153984_ovl5(void);
void func_8016C510_ovl5(s32 arg0);
void func_80170D88_ovl5(s32 arg0)
{
  Bytes2 sp24;
  sp24 = D_80196C88;
  func_80153984_ovl5();
  if (D_800E3210[*D_8004A7C4] >= 0.0f)
  {
    D_800E8920[*D_8004A7C4] = 0;
  }
  func_80151E94_ovl5(sp24.b);
  if (D_800D6B54 != 0)
  {
    func_80122F6C(6, 6);
    func_8011E0E8();
    return;
  }
  if (D_8012E7C0.unk17 != 0)
  {
    if (D_8012E7C0.unkB == 1)
    {
      return;
    }
    if (D_8012E7C0.unkB == 2)
    {
      return;
    }
  }
  if (D_8012E7C0.unk1C != 0)
  {
    if (D_8012E7C0.unk44 == 1)
    {
      if (D_8012E7C0.unk4C == 0)
      {
        if (D_8012E7C0.unk1C < 0x5B)
        {
          D_8012E7C0.unk4C = func_800A8100(2, 1, 0xB, D_800DFBD0[*D_8004A7C4][9]);
        }
      }
      else
        if (D_8012E7C0.unk1C == 0x3C)
      {
        D_8012E7C0.unk44 = 2;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_8016C510_ovl5);
      }
    }
    D_8012E7C0.unk1C--;
  }
  if (!(D_8012E7C0.unk34 & 1))
  {
    if ((((((D_800D6FEA & 0x4000) || (D_8012E7C0.unk17 != 0)) || (D_8012E7C0.unk1C == 0)) || (D_8012E7C0.unkA == 1)) || (D_800E8920[*D_8004A7C4] != 0)) || (D_800E8AE0[*D_8004A7C4] & 6))
    {
      if (D_800E8920[*D_8004A7C4] == 0)
      {
 D_800E3210[*D_8004A7C4] = 0.0f; D_800E3750[*D_8004A7C4] = 0.0f; D_800E3C90[*D_8004A7C4] = 16.0f; } else { D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = 65535.0f;
      }
      func_8011E0E8();
      D_8012E7C0.unkA = 0;
      func_80122F6C(0x1A, 0x19);
      return;
    }
  }
  else
    if (D_800D6FEA & 0x4000)
  {
    D_8012E7C0.unkA = 1;
  }
  if (D_8012E7C0.unk44 == 1)
  {
    if ((D_8012E7C0.unkE4 != 0) && (func_80122460() != 0))
    {
      D_800E6690[*D_8004A7C4] = 0;
      D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
      D_800E6850[*D_8004A7C4] = 65535.0f;
      D_800E3750[*D_8004A7C4] = 0;
      D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
      D_800E3C90[*D_8004A7C4] = 65535.0f;
      func_8011E0E8();
      func_80122F6C(0xA, 0xD);
      goto tail;
    }
    else
      if (D_8012E7C0.unk2C == 0)
    {
      if ((D_8012E7C0.unkE4 == 0) && (D_800D6FEA & 0x8000))
      {
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_8016C510_ovl5);
      }
    }
    else
    {
      D_8012E7C0.unk2C--;
    }
  }
  tail:
  if (D_8012E7C0.unk17 == 0)
  {
    if (D_8012E7C0.unkFC == 0)
    {
      if (!(D_800D6FE8 & 0x300))
      {
        D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.225f;
        D_800E6850[*D_8004A7C4] = 0.0f;
      }
      else
      {
        D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.175f;
        D_800E6850[*D_8004A7C4] = 2.5f;
      }
    }
    else
    {
      D_800E6690[*D_8004A7C4] = 0.0f;
      D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
      D_800E6850[*D_8004A7C4] = 65535.0f;
    }
  }

}
