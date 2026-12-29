#include "common.h"

typedef struct 
{
  u8 pad0[4];
  u8 unk4;
  u8 pad5[2];
  s8 unk7;
  u8 unk8;
  u8 pad9[4];
  s8 unkD;
  u8 padE[0x30 - 0xE];
  s32 unk30;
  u8 pad34[0x44 - 0x34];
  s32 unk44;
  u8 pad48[0x84 - 0x48];
  f32 unk84;
  u8 pad88[4];
  s32 unk8C;
  u8 pad90[4];
  s32 unk94;
  s32 unk98;
  s32 unk9C;
  u8 padA0[0xB0 - 0xA0];
  u8 unkB0;
  u8 unkB1;
  s16 unkB2;
  s16 unkB4;
  u8 padB6[0x154 - 0xB6];
  s32 unk154;
} S8012E7C0;
typedef struct 
{
  u8 pad0[0x10];
  f32 *unk10;
} Sub3C;
typedef struct 
{
  u8 pad0[0x3C];
  Sub3C *unk3C;
} Arg0;
typedef struct 
{
  u8 pad0[8];
  s32 unk8;
} SDFBD0;
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800DE510[];
extern SDFBD0 *D_800DFBD0[];
extern void *D_800E0490[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8060[];
extern u32 D_800E8220[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern S8012E7C0 D_8012E7C0;
extern s32 D_80192704;
extern s32 D_8019273C;
extern f32 D_80197428;
extern f32 D_80198820;
extern void func_801A9618(void);
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A8100(s32, s32, s32, s32);
s32 func_800AA368(f32 *);
void func_800AA5C4(s32, s32, f32);
void func_800AFA14(void);
void func_800B1EC8(s32, void *);
void func_8011CF58(void);
s32 func_8011E1E8(s32, s32);
void func_80120A28(s32 *);
void func_80122F08(s32);
void func_801230E8(s32, s32, s32);
s32 func_801693C4_ovl5(s32);
s32 func_801BC27C(s32, s32);
s32 func_801BC580(s32);
void func_80172AE4_ovl5(Arg0 *arg0)
{
  s32 v;
  s32 *new_var;
  D_8012E7C0.unk30 = 0;
  D_8012E7C0.unk44 = 0;
  D_8012E7C0.unk7 = 0;
  func_8011CF58();
  new_var = &(*D_8004A7C4);
  D_800DDFD0[*new_var] = 0x16;
  D_8012E7C0.unk94 = 0;
  D_8012E7C0.unk98 = 0;
  D_8012E7C0.unk9C = 0;
  D_8012E7C0.unk8C = (D_8012E7C0.unk8 = 0);
  D_8012E7C0.unkD = -1;
  D_8012E7C0.unkB0 = (D_8012E7C0.unkB1 = 0);
  D_8012E7C0.unk84 = (D_80198820 = 0.0f);
  D_8012E7C0.unkB2 = (D_8012E7C0.unkB4 = 0);
  D_800E8060[*D_8004A7C4] = -2;
  func_80120A28(D_8004A7C4);
  func_80122F08(0x20008);
  func_801693C4_ovl5(0);
  D_800E0490[*D_8004A7C4] = &D_8019273C;
  D_8012E7C0.unk154 = 2;
  func_801230E8(0x20148, 0x20149, 1);
  D_8012E7C0.unkB0++;
  D_8012E7C0.unk44 = 1;
  loop:
  switch (D_8012E7C0.unk44)
  {
    case 1:
      func_800AA5C4(0x2014A, 0x20008, 6.0f);
      while (func_800AA368(arg0->unk3C->unk10) == 0)
    {
      if ((D_8012E7C0.unkB4 != 0) && (D_8012E7C0.unkB2 == D_8012E7C0.unkB4))
      {
        goto end;
      }
      func_8000B6BC(1);
    }

      func_801230E8(0x2014A, 0x2014B, 0);
      while (1)
    {
      if ((D_800E8920[*D_8004A7C4] != 0) && (D_800E64D0[*D_8004A7C4] != 0))
      {
        if (((D_800E6A10[*D_8004A7C4] == 1.0f) && (D_800E64D0[*D_8004A7C4] > 0.0f)) || ((D_800E6A10[*D_8004A7C4] == (-1.0f)) && (D_800E64D0[*D_8004A7C4] < 0.0f)))
        {
          D_8012E7C0.unk44 = 2;
        }
        else
        {
          D_8012E7C0.unk44 = 3;
        }
        break;
      }
      if ((D_8012E7C0.unkB4 != 0) && (D_8012E7C0.unkB2 == D_8012E7C0.unkB4))
      {
        goto end;
      }
      func_8000B6BC(1);
    }

      goto loop;

    case 2:
      func_800AA5C4(0x20156, 0x20008, 6.0f);
      while (func_800AA368(arg0->unk3C->unk10) == 0)
    {
      if ((D_8012E7C0.unkB4 != 0) && (D_8012E7C0.unkB2 == D_8012E7C0.unkB4))
      {
        goto end;
      }
      func_8000B6BC(1);
    }

      func_801230E8(0x20156, 0x20157, 0);
      while (1)
    {
      if ((D_800E8920[*D_8004A7C4] == 0) || (D_800E64D0[*D_8004A7C4] == 0))
      {
        D_8012E7C0.unk44 = 1;
        break;
      }
      if ((D_800E6850[*D_8004A7C4] != 0) && (((D_800E6A10[*D_8004A7C4] == 1.0f) && (D_800E64D0[*D_8004A7C4] < 0.0f)) || ((D_800E6A10[*D_8004A7C4] == (-1.0f)) && (D_800E64D0[*D_8004A7C4] > 0.0f))))
      {
        D_8012E7C0.unk44 = 3;
        break;
      }
      if ((D_8012E7C0.unkB4 != 0) && (D_8012E7C0.unkB2 == D_8012E7C0.unkB4))
      {
        goto end;
      }
      func_8000B6BC(1);
    }

      goto loop;

    case 3:
      func_800AA5C4(0x20154, 0x20008, 6.0f);
      while (func_800AA368(arg0->unk3C->unk10) == 0)
    {
      if ((D_8012E7C0.unkB4 != 0) && (D_8012E7C0.unkB2 == D_8012E7C0.unkB4))
      {
        goto end;
      }
      func_8000B6BC(1);
    }

      func_801230E8(0x20154, 0x20155, 0);
      while (1)
    {
      if ((D_800E8920[*D_8004A7C4] == 0) || (D_800E64D0[*D_8004A7C4] == 0))
      {
        D_8012E7C0.unk44 = 1;
        break;
      }
      if ((D_800E6850[*D_8004A7C4] != 0) && (((D_800E6A10[*D_8004A7C4] == 1.0f) && (D_800E64D0[*D_8004A7C4] > 0.0f)) || ((D_800E6A10[*D_8004A7C4] == (-1.0f)) && (D_800E64D0[*D_8004A7C4] < 0.0f))))
      {
        D_8012E7C0.unk44 = 2;
        break;
      }
      if ((D_8012E7C0.unkB4 != 0) && (D_8012E7C0.unkB2 == D_8012E7C0.unkB4))
      {
        goto end;
      }
      func_8000B6BC(1);
    }

      goto loop;

  }


  end:
  if (D_800E8AE0[*D_8004A7C4] & 6)
  {
    func_800A8100(1, 1, 3, D_800DFBD0[*D_8004A7C4]->unk8);
  }
  else
  {
    func_800A8100(1, 1, 2, D_800DFBD0[*D_8004A7C4]->unk8);
  }

  func_8011CF58();
  D_8012E7C0.unk4 = 1;
  D_8012E7C0.unk94 = func_8011E1E8(D_8012E7C0.unk9C, D_8012E7C0.unk98);
  if (D_8012E7C0.unkB4 >= 2)
  {
    if (D_8012E7C0.unk94 < 8)
    {
      v = func_801BC580(D_8012E7C0.unk94);
    }
    else
    {
      v = func_801BC27C(D_8012E7C0.unk94, 0);
    }
    if (v != (-1))
    {
      D_800E8220[v] = 1;
      func_800B1EC8(D_800DE510[v], func_801A9618);
    }
  }
  func_800A7678(0xE5);
  if (D_800E8920[*D_8004A7C4] != 0)
  {
    D_800E6690[*D_8004A7C4] = 0.00f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_80197428;
  }
  func_80122F08(0x20009);
  D_8012E7C0.unk154 = 2;
  if (D_8012E7C0.unk8 == 0)
  {
    func_801230E8(0x20163, 0x20164, 1);
  }
  D_800E0490[*D_8004A7C4] = &D_80192704;
  D_8012E7C0.unk30++;
  func_800AFA14();
}

