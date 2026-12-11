#include "common.h"
/* permute.py: 0 words differ (started at 29) */

typedef struct 
{
  u16 b0;
  u16 b2;
} Pad;
typedef struct 
{
  s32 a;
  s32 b;
} S8A;
extern Pad D_80048F20;
extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern f32 D_800EA8A0[];
extern S8A D_8018A128[];
extern u8 D_8018EDE0;
extern u8 D_8018EDE1;
extern s32 D_8018EDE4;
extern s32 D_8018EDE8;
extern s32 D_8018EDEC;
extern s32 D_8018EDF4;
extern s32 D_8018EDF8;
extern s32 D_8018EDFC;
void func_80020C88(void);
unsigned char func_800A75B0(s32, s32);
void func_800A7678(s32);
s32 func_800A7794(s32);
void func_8018043C(s32);
void func_80180510(s32 arg0)
{
  s32 step;
  f32 one;
  f32 five;
  if (D_8018EDE0 != 0)
  {
    return;
  }
  if (D_800E98E0[*D_8004A7C4] != 0)
  {
    D_800E98E0[*D_8004A7C4]--;
    return;
  }
  if (D_80048F20.b0 & 0xF00)
  {
    D_800E9C60[*D_8004A7C4]++;
  }
  else
  {
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
  }
  if (D_800E9AA0[*D_8004A7C4] != 0)
  {
    D_800E9AA0[*D_8004A7C4]--;
    return;
  }
  if (D_800E98E0[D_8018EDEC] != 0)
  {
    return;
  }
  if (D_80048F20.b2 & 0x4000)
  {
    func_800A7678(0x2B);
    D_8018EDE0 = 1;
    return;
  }
  if (D_80048F20.b2 & 0x9000)
  {
    if (D_800E9AA0[D_8018EDEC] == 0)
    {
      D_800E9AA0[D_8018EDEC] = 1;
      if (D_8018EDE1 == 0)
      {
        D_8018EDF4 = D_8018EDE4;
        func_8018043C(D_8018EDE4);
        func_800A75B0(0, 0x99999999);
        func_800A75B0(0, D_8018A128[D_8018EDE4].a);
      }
      else
      {
        D_8018EDF8 = D_8018EDE8;
        func_80020C88();
        func_800A7678(func_800A7794(D_8018EDE8));
      }
    }
    else
      if (D_800E9AA0[D_8018EDEC] == 1)
    {
      if (D_8018EDE1 == 0)
      {
        if (D_8018EDE4 == D_8018EDF4)
        {
          D_800E9AA0[D_8018EDEC] = 0;
          D_8018EDF4 = 99999;
          func_800A75B0(0, 0x99999999);
        }
        else
        {
          D_8018EDF4 = D_8018EDE4;
          func_8018043C(D_8018EDE4);
          func_800A75B0(0, 0x99999999);
          func_800A75B0(0, D_8018A128[D_8018EDE4].a);
        }
      }
      else
        if (D_8018EDE8 == D_8018EDF8)
      {
        D_800E9AA0[D_8018EDEC] = 0;
        D_8018EDF8 = 99999;
        func_80020C88();
      }
      else
      {
        D_8018EDF8 = D_8018EDE8;
        func_80020C88();
        func_800A7678(func_800A7794(D_8018EDE8));
      }
    }
    return;
  }
  if ((D_80048F20.b2 & 0x200) && (D_8018EDE1 == 1))
  {
    D_800E98E0[D_8018EDEC] = 1;
    D_800EA8A0[D_8018EDEC] = -4.0f;
    D_8018EDE1 = 0;
    D_800E9AA0[D_8018EDEC] = 0;
    func_80020C88();
    D_8018EDF4 = 99999;
    func_800A7678(0x113);
    return;
  }
  if ((D_80048F20.b2 & 0x100) && (D_8018EDE1 == 0))
  {
    func_800A7678(0x113);
    D_800E98E0[D_8018EDEC] = 1;
    D_800EA8A0[D_8018EDEC] = 4.0f;
    D_8018EDE1 = 1;
    D_800E9AA0[D_8018EDEC] = 0;
    func_800A75B0(0, 0x99999999);
    D_8018EDF8 = 99999;
    return;
  }
  if (D_80048F20.b0 & 0x800)
  {
    if (D_8018EDE1 == 0)
    {
      if (D_800E9C60[*D_8004A7C4] > 40)
      {
        step = 10;
      }
      else
      {
        step = 1;
      }
      D_8018EDE4 += step;
      if (D_8018EDE4 > 61)
      {
        D_8018EDE4 -= 62;
      }
    }
    else
    {
      if (D_800E9C60[*D_8004A7C4] > 40)
      {
        step = 10;
      }
      else
      {
        step = 1;
      }
      D_8018EDE8 += step;
      if (D_8018EDE8 > D_8018EDFC)
      {
        D_8018EDE8 = (D_8018EDE8 - D_8018EDFC) - 1;
      }
    }
    one = 1.0f;
    five = 5.0f;
    if (D_800E9C60[*D_8004A7C4] >= 16)
    {
      D_800E9AA0[*D_8004A7C4] = one;
    }
    else
    {
      D_800E9AA0[*D_8004A7C4] = five;
    }
  }
  else
    if (D_80048F20.b0 & 0x400)
  {
    if (D_8018EDE1 == 0)
    {
      if (D_800E9C60[*D_8004A7C4] > 40)
      {
        step = 10;
      }
      else
      {
        step = 1;
      }
      D_8018EDE4 -= step;
      if (D_8018EDE4 < 0)
      {
        D_8018EDE4 += 62;
      }
    }
    else
    {
      if (D_800E9C60[*D_8004A7C4] > 40)
      {
        step = 10;
      }
      else
      {
        step = 1;
      }
      D_8018EDE8 -= step;
      if (D_8018EDE8 < 0)
      {
        D_8018EDE8 = (D_8018EDE8 + D_8018EDFC) + 1;
      }
    }
    one = 1.0f;
    five = 5.0f;
    if (D_800E9C60[*D_8004A7C4] >= 16)
    {
      D_800E9AA0[*D_8004A7C4] = one;
    }
    else
    {
      D_800E9AA0[*D_8004A7C4] = five;
    }
  }
}

