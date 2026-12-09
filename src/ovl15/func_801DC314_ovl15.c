#include "common.h"

extern s32 *D_8004A7C4;
typedef struct 
{
  u8 p[0x18];
  s32 f18;
  u8 p1C[0xC];
  s32 f28;
} G;
extern G D_800D7098;
typedef struct 
{
  u8 p0[0x24];
  u8 *f24;
} Cmd;
typedef struct 
{
  u8 p[0x3A];
  s8 f3A;
  u8 p3B[8];
  u8 f43;
  u8 p44[0x48];
  s32 f8C;
} Ent;
extern Ent *D_800E1B50[];
extern s32 D_800E83E0[];
extern s32 D_800E98E0[];
extern s32 D_800DE510[];
extern u8 D_801AC11C[];
void func_80111550(s32);
Cmd *func_80111C88(s32, s32);
void func_80111ECC(Cmd *);
s32 func_80110150(u8 *);
s32 func_80110B00(u8 *);
s32 func_80110FD4(u8 *);
void func_801DBA54_ovl15(Ent *, u8 *);
void func_800A7678(s32);
s32 func_8019E0A4(s32, s32);
void func_800B1EC8(s32, u8 *);
s32 func_801DC314_ovl15(s32 arg0, s32 arg1, s32 arg2)
{
  u8 sp[0x20];
  s32 ret;
  s32 r;
  Ent *e;
  Cmd *c;
  s32 state;
  e = D_800E1B50[*D_8004A7C4];
  func_80111550(*D_8004A7C4);
  c = func_80111C88(e->f8C, *D_8004A7C4);
  if (c != NULL)
  {
    if (arg0 != 0)
    {
      *((s32 *) (c->f24 + 0x8)) = arg0;
    }
    if (arg1 != 0)
    {
      *((s32 *) (c->f24 + 0x30)) = arg1;
    }
    if (arg2 != 0)
    {
      *((s32 *) (c->f24 + 0x58)) = arg2;
    }
    func_80111ECC(c);
  }
  func_80110150(sp);
  if (D_800D7098.f18 != 0)
  {
    if (func_80110B00(sp))
    {
      func_801DBA54_ovl15(e, sp);
      D_800D7098.f28 = 0;
    }
    else
      if (func_80110FD4(sp))
    {
      func_801DBA54_ovl15(e, sp);
      D_800D7098.f28 = 0;
    }
    else
    {
      D_800E83E0[*D_8004A7C4] = 0;
      e->f43 = 0;
      e->f3A = -1;
      D_800D7098.f28 = 0;
    }
    ret = D_800E83E0[*D_8004A7C4];
  }
  else
    if (func_80110B00(sp))
  {
    func_801DBA54_ovl15(e, sp);
    state = D_800E83E0[*D_8004A7C4];
    switch (state)
    {
      case 8:

      case 0x12:
        func_800B1EC8(D_800DE510[e->f3A], D_801AC11C);

      case 9:
        if (D_800D7098.f28 == 0)
      {
        D_800D7098.f28 = 1;
        func_800A7678(0x1B6);
        r = func_8019E0A4(5, 8);
        if (r != (-1))
        {
          if (e->f3A <= 0)
          {
            D_800E98E0[r] = 0;
          }
          else
          {
            D_800E98E0[r] = e->f3A;
          }
        }
      }
        ret = D_800E83E0[*D_8004A7C4];
        break;

      default:
        D_800D7098.f28 = 0;
        ret = D_800E83E0[*D_8004A7C4];
        break;

    }

  }
  else
    if (func_80110FD4(sp))
  {
    func_801DBA54_ovl15(e, sp);
    switch (D_800E83E0[*D_8004A7C4])
    {
      case 6:
        if (D_800D7098.f28 == 0)
      {
        D_800D7098.f28 = 1;
        func_800A7678(0x1B6);
        r = func_8019E0A4(5, 8);
        if (r != (-1))
        {
          if (e->f3A <= 0)
          {
            D_800E98E0[r] = 0;
          }
          else
          {
            c++;
            c--;
            D_800E98E0[r] = e->f3A;
          }
        }
      }
        ret = D_800E83E0[*D_8004A7C4];
        break;

      default:
        D_800D7098.f28 = 0;
        ret = D_800E83E0[*D_8004A7C4];
        break;

    }

  }
  else
  {
    D_800E83E0[*D_8004A7C4] = 0;
    e->f43 = 0;
    e->f3A = -1;
    D_800D7098.f28 = 0;
    ;
  }
  return D_800E83E0[*D_8004A7C4];
}
