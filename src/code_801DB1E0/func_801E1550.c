#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
typedef struct 
{
  s32 p[3];
  s32 fC;
} Hold;
extern Hold *D_800DFBD0[];
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern s32 D_800EA520[];
extern s32 D_800EC120[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern u8 D_801F3AA8[];
extern u8 D_801F3E98[];
extern u8 func_801DBD38[];
typedef struct 
{
  u8 a;
  u8 b;
  u8 pad[10];
  s32 c;
  u8 tail[0xC];
} Sp;
s32 func_8019A900(s32 *);
f32 func_8019B608(s32);
s32 func_801A0D74(s32);
s32 func_801E28C8(s32);
s32 func_801E2BD8(s32, Sp *);
s32 func_80169430(s32, s32, s32, s32);
s32 func_800B1EC8(s32, u8 *);
void func_801E1550(s32 arg0)
{
  f32 fv1;
  s32 sp50;
  f32 fv0;
  s32 flag;
  Sp s;
  s32 t;
  D_800E8920[*D_8004A7C4] = 0;
  if ((D_800EA520[*D_8004A7C4] >= 0x65) && (D_800EA520[*D_8004A7C4] < 0xC8))
  {
    if (D_800EA520[*D_8004A7C4] < 0x68)
    {
      fv0 = (D_800E2790[0] + 20.0f) - (D_800E2790[*D_8004A7C4] + 40.0f);
      if (D_800E9E20[*D_8004A7C4] != 0)
      {
        flag = fv0 < 0.0f;
      }
      else
      {
        flag = fv0 > 0.0f;
      }
      if (flag != 0)
      {
        D_800E3210[*D_8004A7C4] = 0.0f;
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3C90[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 4.0f;
      }
    }
    else
    {
      if (func_8019A900(&sp50) != 0)
      {
        fv1 = sp50;
      }
      else
      {
        fv1 = func_8019B608(0);
      }
      if (fv1 != D_800E6A10[*D_8004A7C4])
      {
        D_800EA520[*D_8004A7C4] = 0x96;
      }
    }
  }
  func_801A0D74(arg0);
  *((u8 **) (D_800E1B50[*D_8004A7C4] + 0x8C)) = D_801F3AA8;
  func_801E28C8(0);
  if (D_800E83E0[*D_8004A7C4] == 0)
  {
    if ((D_800EA520[*D_8004A7C4] >= 0x64) && (D_800EA520[*D_8004A7C4] < 0xC8))
    {
      *((u8 **) (D_800E1B50[*D_8004A7C4] + 0x8C)) = D_801F3E98;
      if (func_801E2BD8(D_800DFBD0[*D_8004A7C4]->fC, &s))
      {
        func_80169430(s.c, s.a, s.b, 2);
        D_800DDC50[*D_8004A7C4] = 0xF;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DBD38);
        D_800EC120[*D_8004A7C4] = 0;
        D_800E9FE0[*D_8004A7C4] = 0;
      }
    }
  }
  else
    if (D_800E83E0[*D_8004A7C4] == 1)
  {
    D_800DDC50[*D_8004A7C4] = 0x12;
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DBD38);
  }
}
