#include "common.h"

typedef struct 
{
  u8 pad0[0x54];
  u8 unk54;
} Inner802A4204;
typedef struct 
{
  u8 pad0[0x5C];
  Inner802A4204 *unk5C;
} Obj802A4204;
typedef struct 
{
  u8 pad0[0x30];
  s32 unk30;
  s32 unk34;
  s32 unk38;
  s32 unk3C;
  s32 unk40;
  s32 unk44;
} S8012E7C0;
typedef struct 
{
  u8 pad0[0x40];
  f32 unk40;
} Arg802A4204;
extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern Obj802A4204 *D_800DFBD0[];
extern s32 D_800E8220[];
extern s32 D_800E9720[];
extern S8012E7C0 D_8012E7C0;
extern u8 D_8022C140[];
void func_8000B6BC(s32);
s32 func_800AF230(void);
void func_800AF314(void);
void func_800AF3A0(void);
void func_800AFA14(void);
void func_8011CF58(void);
void func_80120A28(void);
void func_801230E8(s32, s32, s32);
void func_8022BD44(Arg802A4204 *arg0)
{
  D_8012E7C0.unk30 = 0;
  D_8012E7C0.unk3C = 0;
  D_8012E7C0.unk44 = 0;
  D_800E8220[*D_8004A7C4] = 0;
  func_8011CF58();
  D_800DDFD0[*D_8004A7C4] = 0xE;
  D_800DFBD0[*D_8004A7C4]->unk5C->unk54 = 1;
  func_80120A28();
  D_800E9720[*D_8004A7C4] = 0;
  func_801230E8(0x20362, 0x20363, 0);
  while (func_800AF230() == 0)
  {
    if (!(D_800D6FE8 & 0x4000))
    {
      goto check;
    }
    D_800E9720[*D_8004A7C4]++;
    func_8000B6BC(1);
  }

  func_801230E8(0x2036C, 0x2036D, 0);
  if ((D_8012E7C0.unk3C && D_8012E7C0.unk3C) && D_8012E7C0.unk3C)
  {
  }
  while (func_800AF230() == 0)
  {
    if (!(D_800D6FE8 & 0x4000))
    {
      break;
    }
    D_800E9720[*D_8004A7C4]++;
    func_8000B6BC(1);
  }

  check:
  if (D_800E9720[*D_8004A7C4] < 12)
  {
    D_8012E7C0.unk44 = 1;
    func_801230E8(0x20364, 0x20365, 0);
    D_800DF310[*D_8004A7C4] = D_8022C140;
    while (func_800AF230() == 0)
    {
      if (D_800E8220[*D_8004A7C4] != 0)
      {
        func_800AF314();
        func_800AF3A0();
        func_8000B6BC(15);
        break;
      }
      if ((D_8012E7C0.unk3C != (-1)) && (D_8012E7C0.unk3C < 5))
      {
        D_8012E7C0.unk3C = arg0->unk40 * 0.5f;
      }
      else
      {
        D_8012E7C0.unk3C = -1;
      }
      func_8000B6BC(1);
    }

  }
  else
  {
    func_801230E8(0x20366, 0x20367, 1);
    while (D_800D6FE8 & 0x4000)
    {
      func_801230E8(0x20368, 0x20369, 1);
    }

    D_8012E7C0.unk44 = 2;
    func_801230E8(0x2036A, 0x2036B, 0);
    D_800DF310[*D_8004A7C4] = D_8022C140;
    while (func_800AF230() == 0)
    {
      if ((D_8012E7C0.unk3C != (-1)) && (D_8012E7C0.unk3C < 5))
      {
        D_8012E7C0.unk3C = arg0->unk40 * 0.5f;
      }
      else
      {
        D_8012E7C0.unk3C = -1;
      }
      func_8000B6BC(1);
    }

  }

  D_800E9720[*D_8004A7C4] = 0;
  D_800DFBD0[*D_8004A7C4]->unk5C->unk54 = 2;
  D_8012E7C0.unk30++;
  func_800AFA14();
}
