#include "common.h"

typedef struct 
{
  s32 f0;
  u8 p4[4];
  f32 f8;
  u8 fC;
  u8 pD[3];
  u32 w;
} A0;
typedef struct 
{
  u8 p0[0x10];
  u32 w;
} A1;
typedef struct 
{
  u8 p0[0x18];
  f32 f18;
  u8 p1C[4];
  f32 f20;
} A2;
extern struct 
{
  u8 p0[5];
  u8 f5;
  u8 p6[0x1E];
  s32 f24;
  s32 f28;
  u8 p2C[8];
  s32 f34;
  u8 p38[0x30];
  u16 f68;
  u8 p6A[0x36];
  s32 fA0;
  u8 pA4[0xD];
  u8 fB1;
  u8 pB2[0xBE];
  s32 f170;
} D_8012E7C0;
extern s32 *D_8004A7C4;
extern u16 D_800D6FB0;
extern f32 D_800E17D0;
extern f32 D_800E25D0;
extern f32 D_800E2950;
extern f32 D_800E6A10;
extern f32 D_800E6D90;
extern f32 D_80128CA8;
extern s32 D_800E5F90[];
extern s32 D_800E7CE0[];
extern s32 D_800E83E0[];
extern s32 D_800E85A0;
extern f32 D_800E64D0[];
extern f32 D_800E6BD0[];
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800A7678(s32);
s32 func_800BBFE0(f32);
s32 func_801103C4(s32, A1 *);
f32 func_8011D9E0(s32, f32, s32, f32);
void func_8011DC5C();
void func_80120BCC(void);
void func_80122F94(s32, s32);
void func_801105E8(A0 *arg0, A1 *arg1, A2 *arg2)
{
  s32 sp1C;
  f32 sp18;
  float new_var;
  int new_var2;
  sp1C = arg0->f0;
  new_var2 = -1;
  if ((arg0->w & 0x40000000) || (D_8012E7C0.f24 & 1))
  {
    D_800E83E0[0] = 0;
    return;
  }
  if ((D_800D6FB0 >> 8) & 1)
  {
    D_800E83E0[*D_8004A7C4] = 0;
    return;
  }
  if (sp1C != (-1))
  {
    if (D_8012E7C0.f68 == 2)
    {
      D_800E83E0[0] = 0;
      return;
    }
    if ((func_801103C4(0, arg1) != 0) || (arg1->w & 0x80000000))
    {
      if ((D_800E7CE0[sp1C] != 0) || (arg0->w & 0x80000000))
      {
        if ((D_8012E7C0.f5 == 0x15) || (D_8012E7C0.f28 != 0))
        {
          D_800E83E0[0] = 0;
          return;
        }
        D_8012E7C0.f24 = 1;
        func_80122F94(0x15, 0x16);
        D_8012E7C0.f34 &= ~7;
        func_8011DC5C();
        goto b31;
      }
      D_800E83E0[0] = 0;
      return;
    }
  }
  if (arg0->f8 == 0.0f)
  {
    D_8012E7C0.f24 = 1;
    func_80122F94(0x15, 0x16);
    D_8012E7C0.f34 &= ~7;
    func_8011DC5C();
    func_800A7678(0x1E9);
    goto b31;
  }
  if (arg1->w & 1)
  {
    D_800E83E0[0] = 6;
    return;
  }
  func_8011DC5C();
  if (func_800BBFE0(-arg0->f8) == 0)
  {
    if (D_8012E7C0.f5 != 0x15)
    {
      D_800E83E0[0] = 1;
      if (D_8012E7C0.f28 == 0)
      {
        func_80122F94(0x16, 0x17);
        goto b52;
      }
      return;
    }
    else
    {
      D_800E83E0[0] = 0;
      goto b52;
    }
  }
  else
  {
    if (D_8012E7C0.f5 == 0x15)
    {
      D_800E83E0[0] = 0;
      return;
    }
    D_8012E7C0.f24 = 1;
    D_800E83E0[0] = (arg0->fC << 16) + 2;
    if (D_8012E7C0.f28 != 0)
    {
      return;
    }
    func_80122F94(0x14, 0x16);
    D_8012E7C0.f34 &= ~7;
    if (arg0->f8 != 0.0f)
    {
      func_80120BCC();
    }
  }
  b31:
  if ((sp1C == (-1)) || (D_800E5F90[sp1C] == (-1)))
  {
    sp18 = func_8002D6E0(D_800E17D0);
    new_var = func_80035810(D_800E17D0);
    new_var = ((arg2->f20 - D_800E2950) * new_var) + (sp18 * (arg2->f18 - D_800E25D0));
    if (new_var >= 0.0f)
    {
      if (D_800E6A10 == 1.0f)
      {
        D_800E85A0 = -1;
      }
      else
      {
        D_800E85A0 = 1;
      }
    }
    else
      if (D_800E6A10 == (-1.0f))
    {
      D_800E85A0 = -1;
    }
    else
    {
      D_800E85A0 = 1;
    }
  }
  else
    if (D_8012E7C0.f170 == D_800E5F90[sp1C])
  {
    if (D_800E6D90 < D_800E6BD0[sp1C])
    {
      D_800E85A0 = -1;
    }
    else
    {
      D_800E85A0 = 1;
    }
  }
  else
  {
    sp18 = func_8011D9E0(D_8012E7C0.f170, D_800E6D90, D_800E5F90[sp1C], D_800E6BD0[sp1C]);
    if (sp18 != D_80128CA8)
    {
      if (sp18 > 0.0f)
      {
        D_800E85A0 = new_var2;
      }
      else
      {
        D_800E85A0 = 1;
      }
    }
    else
      if (D_800E64D0[*D_8004A7C4] > 0.0f)
    {
      D_800E85A0 = -1;
    }
    else
    {
      D_800E85A0 = 1;
    }
 ;
  }

  b52:
  if (D_8012E7C0.fA0 != 0x12)
  {
    D_8012E7C0.fA0 = 0;
  }

  D_8012E7C0.fB1 = 0;
}
