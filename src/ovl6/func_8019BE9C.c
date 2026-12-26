#include "common.h"
/* permute.py: 0 words differ (started at 2) */

typedef struct 
{
  u8 pad[0x20];
  f32 f20;
  f32 f24;
  u8 pad2[0x14];
  u8 f3C;
} Obj;
extern s32 *D_8004A7C4;
extern Obj *D_800E1B50[];
extern f32 D_800E17D0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6A10[];
extern f32 D_800E9020[];
extern u8 D_801CDA70[];
void func_800A4270(void *, s32);
void func_8019BC94(void);
void func_8019BE9C(s32 arg0)
{
  Obj *o = D_800E1B50[*D_8004A7C4];
  s32 cnt;
  int new_var;
  if (o->f3C != 0)
  {
    if (arg0 == 1)
    {
      D_800E6A10[*D_8004A7C4] *= -1.0f;
      D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * ((D_800E64D0[*D_8004A7C4] < 0.0f) ? (-D_800E64D0[*D_8004A7C4]) : (D_800E64D0[*D_8004A7C4]));
      D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * ((D_800E6690[*D_8004A7C4] < 0.0f) ? (-D_800E6690[*D_8004A7C4]) : (D_800E6690[*D_8004A7C4]));
      o->f3C = 0;
      func_8019BC94();
      return;
    }
    if ((arg0 % 2) == 1)
    {
      func_800A4270(D_801CDA70, arg0);
      arg0++;
    }
    cnt = o->f3C;
    if ((cnt ^ 0) == 1)
    {
      o->f20 = D_800E64D0[*D_8004A7C4];
      cnt = *((volatile u8 *) (&o->f3C));
      o->f24 = D_800E6690[*D_8004A7C4];
    }
    new_var = arg0 / 2;
    if (cnt < new_var)
    {
      D_800E6690[*D_8004A7C4] = 0;
      D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
      D_800E9020[*D_8004A7C4] -= (D_800E6A10[*D_8004A7C4] == 1.0f) ? (3.1415927f / arg0) : (-(3.1415927f / arg0));
    }
    else
      if (new_var == cnt)
    {
      if (D_800E6A10[*D_8004A7C4] == 1.0f)
      {
        D_800E9020[*D_8004A7C4] -= 3.1415927f / arg0;
        D_800E17D0[*D_8004A7C4] += 3.14159265f;
        D_800E9020[*D_8004A7C4] += 3.14159265f;
      }
      else
      {
        D_800E9020[*D_8004A7C4] += 3.1415927f / arg0;
        D_800E17D0[*D_8004A7C4] -= 3.14159265f;
        D_800E9020[*D_8004A7C4] -= 3.14159265f;
      }
      D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
      D_800E64D0[*D_8004A7C4] = -o->f20;
      D_800E6690[*D_8004A7C4] = -o->f24;
    }
    else
      if (cnt < arg0)
    {
      D_800E9020[*D_8004A7C4] += (D_800E6A10[*D_8004A7C4] == 1.0f) ? (3.1415927f / arg0) : (-(3.1415927f / arg0));
    }
    else
    {
      D_800E9020[*D_8004A7C4] = 0;
      o->f3C = 0;
      func_8019BC94();
      return;
    }
    o->f3C++;
  }
}

