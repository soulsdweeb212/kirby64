#include "common.h"

typedef struct 
{
  u8 pad0[4];
  u8 unk4;
  u8 unk5;
  u8 unk6;
  u8 pad7[4];
  u8 unkB;
  u8 unkC;
  u8 padD[0xF];
  s32 unk1C;
  u8 pad20[8];
  s32 unk28;
  u8 pad2C[0x10];
  u32 unk3C;
  u8 pad40[0x68];
  s32 unkA8;
  s32 unkAC;
  u8 padB0[0xA4];
  s32 unk154;
} S8012E7C0;
typedef struct 
{
  u8 pad0[0x10];
  f32 unk10;
  f32 unk14;
  f32 unk18;
  u8 pad1C[5];
  s8 unk21;
} S8012E944;
typedef struct 
{
  s16 unk0;
  s16 unk2;
} S80198830;
extern s32 *D_8004A7C4;
extern s32 D_800BE4FC;
extern s32 D_800BE514;
extern u16 D_800D6FB0;
extern s32 D_800DDC50[];
extern s32 D_800DE890[];
extern void *D_800DF150[];
extern void *D_800E0490[];
extern f32 D_800E6A10[];
extern S8012E7C0 D_8012E7C0;
extern S8012E944 *D_8012E944;
extern s32 D_801926E8;
extern s32 D_80192704;
extern s32 D_80196990;
extern s32 D_80196D48[];
extern s32 D_801972D0;
extern S80198830 D_80198830;
void func_800A4270(void *, s32);
void func_800A447C(s32, s32, void *);
volatile unsigned short func_800A9864(s32, s32, s32);
void func_800AFA14(void);
void func_800B1EC8(s32, void *);
void func_800F8E6C(s32);
S8012E944 *func_800FF144(void);
void func_80152348_ovl5(f32 arg0);
void func_80177000_ovl5(void);
void func_8016C558_ovl5(void);
void func_801DB1E0(void);
void func_80227F38(void);
void func_8011C8F8(void);
void func_8011CCB8(void);
void func_8016BF60_ovl5(s32 arg0)
{
  s32 v;
  u32 sel;
  char w;
  if (D_8012E7C0.unk28 != 0)
  {
    D_8012E7C0.unk6 = (D_8012E7C0.unk5 = 0x1F);
    func_801DB1E0();
    func_800AFA14();
  }
  D_800DF150[*D_8004A7C4] = func_8016C558_ovl5;
  func_800B1EC8(D_800DE890[*D_8004A7C4], func_80177000_ovl5);
  func_8011C8F8();
  func_800A9864(D_80196D48[D_8012E7C0.unk4], 0x20, 0x10);
  D_8012E7C0.unk154 = 2;
  ;
  if (D_800D6FB0 != 0)
  {
    D_8012E7C0.unkA8 = (double) 0;
    D_8012E7C0.unkAC = 0;
    D_8012E7C0.unk4 = 0;
    switch (D_800D6FB0 >> 8)
    {
      case 1:
        func_80227F38();
        break;

      case 2:
        D_8012E7C0.unkC = 0x4B;
        break;

    }

  }
  if (D_8012E7C0.unk4 == 1)
  {
    D_800E0490[*D_8004A7C4] = &D_80192704;
  }
  else
  {
    D_800E0490[*D_8004A7C4] = &D_801926E8;
  }
  func_800F8E6C(arg0);
  func_80152348_ovl5(20.0f);
  if ((D_8012E944 = func_800FF144()) != NULL)
  {
    D_8012E944->unk10 = 18.0f;
    D_8012E944->unk14 = 20.0f;
    D_8012E944->unk18 = -240.0f;
    D_8012E944->unk21 = 0;
  }
  if (D_8012E7C0.unk4 != 0)
  {
    func_8011CCB8();
  }
  D_8012E7C0.unk1C = 0xF0;
  D_80198830.unk0 = 0;
  D_80198830.unk2 = 2;
  if (D_800BE4FC == 2)
  {
    v = D_800BE514;
    switch (v & 0x7FFFFFFF)
    {
      case 1:
        D_800DDC50[*D_8004A7C4] = 0;
        break;

      case 0:

      case 9:
        if (v & 0x80000000)
      {
        D_800E6A10[*D_8004A7C4] = -1.0f;
        D_8012E7C0.unkB = 4;
      }
      else
      {
        D_800E6A10[*D_8004A7C4] = 1.0f;
        D_8012E7C0.unkB = 3;
      }
        D_800DDC50[*D_8004A7C4] = 0x47;
        break;

      case 4:
        if (1)
      {
      }

      case 11:
        if (v & 0x80000000)
      {
        D_800E6A10[*D_8004A7C4] = -1.0f;
      }
      else
      {
        D_800E6A10[*D_8004A7C4] = 1.0f;
      }
        D_8012E7C0.unkB = 1;
        D_800DDC50[*D_8004A7C4] = 0x47;
        break;

      case 2:

      case 3:

      case 10:
        D_8012E7C0.unk3C = v & 0x7FFFFFFF;
        if (v & 0x80000000)
      {
        D_800E6A10[*D_8004A7C4] = -1.0f;
      }
      else
      {
        D_800E6A10[*D_8004A7C4] = 1.0f;
      }
        D_8012E7C0.unkB = 2;
        D_800DDC50[*D_8004A7C4] = 0x47;
        break;

      case 5:

      case 6:
        if (D_8012E7C0.unk4 == 0)
      {
        D_8012E7C0.unk3C = v & 0x7FFFFFFF;
        D_8012E7C0.unkB = 5;
      }
      else
      {
        D_8012E7C0.unk3C = 0;
        if ((v & 0x7FFFFFFF) == 5)
        {
          D_8012E7C0.unkB = 2;
        }
        else
        {
          D_8012E7C0.unkB = 1;
        }
      }
        if (v & 0x80000000)
      {
        D_800E6A10[*D_8004A7C4] = -1.0f;
      }
      else
      {
        D_800E6A10[*D_8004A7C4] = 1.0f;
      }
        D_800DDC50[*D_8004A7C4] = 0x47;
        break;

      case 7:

      case 8:
        if (D_8012E7C0.unk4 == 0)
      {
        D_8012E7C0.unk3C = v & 0x7FFFFFFF;
        D_8012E7C0.unkB = 6;
      }
      else
      {
        D_8012E7C0.unk3C = 0;
        D_8012E7C0.unkB = 1;
      }
        if (v & 0x80000000)
      {
        D_800E6A10[*D_8004A7C4] = -1.0f;
      }
      else
      {
        D_800E6A10[*D_8004A7C4] = 1.0f;
      }
        D_800DDC50[*D_8004A7C4] = 0x47;
        break;

      default:
        func_800A4270(&D_801972D0, v & 0x7FFFFFFF);
        D_800DDC50[*D_8004A7C4] = 0;
        break;

    }

  }
  else
  {
    D_800DDC50[*D_8004A7C4] = 0;
  }
  func_800A447C(D_800DDC50[*D_8004A7C4], 0x56, &D_80196990);
}

