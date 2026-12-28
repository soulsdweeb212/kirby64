#include "common.h"

#define B4 (*(s16 *)(D_8012E7C0 + 0xB4))
extern s32 *D_8004A7C4;
extern s32 D_800D7090;
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern f32 D_800EA6E0[];
extern u8 D_8012E7C0[];
void func_800B1EC8(s32, void *);
void func_8019D958(u16);
void func_801A96C4(void);
void func_801AA914(void);
void func_801A8FFC(s32 arg0)
{
  u8 *obj;
  u8 **p;
  u8 *a;
  u8 *b;
  s32 var;
  f32 f;
  s32 i;
  obj = D_800E1B50[*D_8004A7C4];
  p = *((u8 ***) ((*((u8 **) (obj + 0x88))) + 0xC));
  a = p[0];
  b = p[1];
  switch (*((s8 *) (D_8012E7C0 + 0xD)))
  {
    case 6:
      var = 1;
      break;

    case 7:
      var = 2;
      break;

    case 1:
      if (1)
    {
    }

    case 2:
      D_800EA6E0[*D_8004A7C4] = *((f32 *) (b + 0x10));
      func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A96C4);
      return;

    case -3:
      var = 3;
      break;

    default:
      f = *((f32 *) (a + 0x10));
      D_800EA6E0[*D_8004A7C4] = f;
      var = 0;
      D_800E48D0[*D_8004A7C4] = f;
      D_800E4710[*D_8004A7C4] = f;
      D_800E4550[*D_8004A7C4] = f;
      break;

  }

  if (B4 >= 2)
  {
    i = *D_8004A7C4;
    if ((((D_800E7730[i] != 6) || (D_800E77A0[i] < 8)) || (D_800E77A0[i] >= 0x2C)) || (i != D_800D7090))
    {
      var = 2;
    }
  }
  if (var == 1)
  {
    i = *D_8004A7C4;
    if (((D_800E7730[i] == 6) && (D_800E77A0[i] >= 8)) && (D_800E77A0[i] < 0x2C))
    {
      B4 = 0;
      if (D_8012E7C0[8] == 0)
      {
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801AA914);
        return;
      }
    }
    if (B4 < 2)
    {
      B4 = 0;
      if (D_8012E7C0[8] == 0)
      {
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801AA914);
      }
    }
  }
  else
    if (var == 2)
  {
    func_8019D958(((u16 *) D_8004A7C4)[1]);
  }
  else
    if (var == 3)
  {
    func_8019D958(((u16 *) D_8004A7C4)[1]);
  }
}

