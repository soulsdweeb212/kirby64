#include "common.h"

void func_800B1EC8(s32, void (*)(void));
s32 func_8019A900(s32 *);
f32 func_8019B608(s32);
s32 func_801A0D74(s32);
char func_801E28C8(s32);
void func_801DBD38(void);
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E6A10[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern f32 D_800E9020[];
extern s32 D_800E9E20[];
extern s32 D_800EA1A0[];
extern s32 D_800EA520[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
void func_801E0B94(s32 arg0)
{
  f32 f;
  f32 m;
  s32 sp3C;
  f32 a;
  f32 b;
  if (D_800EA1A0[*D_8004A7C4] == 0)
  {
    D_800E9020[*D_8004A7C4] = 0.0f;
    if (D_800E9E20[*D_8004A7C4] < 110)
    {
      if (func_8019A900(&sp3C))
      {
        f = sp3C;
      }
      else
      {
        f = func_8019B608(0);
      }
      if (f != D_800E6A10[*D_8004A7C4])
      {
        D_800EA1A0[*D_8004A7C4] = 10;
      }
    }
  }
  if (D_800EA1A0[*D_8004A7C4] != 0)
  {
    if (D_800EA1A0[*D_8004A7C4] == 5)
    {
      D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
      D_800E9020[*D_8004A7C4] = -D_800E9020[*D_8004A7C4];
    }
    if (D_800EA1A0[*D_8004A7C4] >= 6)
    {
      m = D_800E6A10[*D_8004A7C4] * (-0.31415927f);
    }
    else
    {
      m = D_800E6A10[*D_8004A7C4] * 0.31415927f;
    }
    if (1)
    {
    }
    if (1)
    {
    }
    if (1)
    {
    }
    if (1)
    {
    }
    if (1)
    {
    }
    if (1)
    {
    }
    D_800E9020[*D_8004A7C4] += m;
    D_800EA1A0[*D_8004A7C4]--;
    if (D_800EA1A0[*D_8004A7C4] <= 0)
    {
      D_800EA1A0[*D_8004A7C4] = (D_800E9020[*D_8004A7C4] = 0.0f);
    }
  }
  if ((D_800E9E20[*D_8004A7C4]++) >= 121)
  {
    D_800EA520[*D_8004A7C4] = 1000;
    D_800EA6E0[*D_8004A7C4] = (D_800EA8A0[*D_8004A7C4] = 0.0f);
  }
  D_800E8920[*D_8004A7C4] = 0;
  func_801A0D74(arg0);
  func_801E28C8(0);
  if (D_800E83E0[*D_8004A7C4] == 1)
  {
    D_800DDC50[*D_8004A7C4] = 0x12;
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DBD38);
  }
}
