#include "common.h"

typedef struct E
{
  u8 x0;
  u8 p0[3];
  s32 x4;
  u8 x8;
  u8 p1[3];
  f32 xC;
  u8 p2[4];
} E;
extern u8 func_8018E278[];
extern u8 func_8018DFA0[];
extern u8 func_8018D64C[];
extern u8 D_80187189[];
extern u8 D_8018718D[];
extern s32 *D_8004A7C4;
extern s32 D_800E9C60[];
s32 func_80165F1C(void);
s32 func_8016965C(s32);
s32 func_80018A44(s32);
s32 func_80165948(s32);
s32 func_80165AD0(s32);
s32 func_80167374(s32, s32);
f32 func_80168804(s32, s32, s32);
s32 func_80168928(s32, s32, f32);
void func_80168B30(s32);
void func_80168E84(s32);
s32 func_801690F4(s32);
void func_80169D90(s32, s32);
void func_8016A2B8(s32 arg0)
{
  s32 pad0;
  s32 sp50;
  s32 sp4C;
  E *e;
  E *base = (E *) (func_8018E278 + 0x158);
  u8 *tb = func_8018E278 + 0x150;
  s32 pad[1];
  s32 new_var;
  u8 *p;
  u8 v1;
  sp4C = func_80165F1C();
  e = base + arg0;
  if (e->x4 != 0)
  {
    e->x4 -= 1;
  }
  else
  {
    e->x0 = func_8016965C(arg0);
    if (func_80018A44(0x10) < D_8018718D[tb[arg0] * 13])
    {
      e->x8 = 5;
      e->x4 = func_80018A44(10);
    }
    else
    {
      e->x8 = 6;
    }
  }
  if ((*((s32 *) (func_8018DFA0 + 0x2C4))) % 2)
  {
    if (func_80165948(sp4C) == 1)
    {
      p = tb + arg0;
      if (func_80018A44(0x10) < D_80187189[(*p) * 13])
      {
        func_80169D90(arg0, sp4C);
      }
    }
  }
  v1 = e->x8;
  for (;;)
  {
    switch (v1)
    {
      case 0:
      case 1:
      case 2:
      case 3:
        switch (v1)
      {
        case 0:
          sp50 = 0;
          break;
        case 1:
          sp50 = 1;
          break;
        case 2:
          sp50 = 2;
          break;
        case 3:
          sp50 = 3;
          break;
      }
        if (func_80167374(arg0, sp50) == 1)
      {
        if (func_80168928(arg0, sp50, e->xC) != 0)
        {
          e->x4 = 0;
        }
        else
        {
          e->x4 = 1;
        }
      }
      else
      {
        e->x4 = 0;
      }
        return;
      case 4:
        D_800E9C60[*D_8004A7C4] = 1;
        e->x8 = 0xB;
        e->x4 = 1;
        return;
      case 6:
        func_80168B30(arg0);
        e->x4 = 1;
        v1 = e->x8;
        continue;
      case 7:
        if (func_80165AD0(arg0) == 0)
      {
        e->x8 = 4;
      }
      else
      {
        func_80167374(arg0, 0);
      }
        e->x4 = 1;
        return;
      case 8:
        if (func_80165AD0(arg0) == 1)
      {
        e->x8 = 4;
      }
      else
      {
        func_80167374(arg0, 1);
      }
        e->x4 = 1;
        return;
      case 9:
        new_var = func_80165AD0(arg0);
        if (new_var == 2)
      {
        e->x8 = 4;
      }
      else
      {
        func_80167374(arg0, 2);
      }
        e->x4 = 1;
        return;
      case 10:
        if (func_80165AD0(arg0) == 3)
      {
        e->x8 = 4;
      }
      else
      {
        func_80167374(arg0, 3);
      }
        e->x4 = 1;
        return;
      case 11:
        func_80168E84(arg0);
        e->x8 = 0xC;
        e->x4 = 1;
        v1 = e->x8;
        continue;
      case 12:
        sp50 = func_801690F4(arg0);
        e->xC = func_80168804(arg0, sp4C, sp50);
        if (e->xC == (*((f32 *) (func_8018D64C + 0xF4))))
      {
        e->x4 = 0;
        return;
      }
        e->x4 = 1;
        v1 = e->x8;
        continue;
      case 5:
        return;
      default:
        break;
    }
  }
}
