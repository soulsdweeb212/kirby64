#include "common.h"
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern u8 D_8018E3C0[];
extern s32 D_8018E2A0[];
extern char D_8018D5F0[];
s32 func_80018A44(s32);
void func_800A4270(void *);
void func_800B2340(f32 *, s32, s32);
s32 func_801658C4(s32);
s32 func_80165900(s32);
s32 func_80165A4C(s32);
s32 func_80165D30(s32);
s32 func_80165F1C(s32);
s32 func_80166CAC(s32, s32 *);
s32 func_80166E30(s32);
s32 func_8016725C(s32, s32);
void func_80166F14(s32 arg0)
{
  s32 sp68[64];
  s32 sp58[4];
  s32 i;
  s32 n;
  s32 k;
  s32 pad;
  f32 sp3C[3];
  for (n = 0; n < 4; n++)
  {
    if (D_8018E3C0[n] != 0)
    {
      if (n != arg0)
      {
        sp58[n] = func_80165F1C(n);
      }
      else
      {
        sp58[n] = 0x29A;
      }
    }
    else
    {
      sp58[n] = 0x29A;
    }
  }

  n = 0;
  for (k = 0; k < 0x40; k++)
  {
    if ((((func_80165900(k) != 0) && (func_80166CAC(k, sp58) != 0)) && (func_80166E30(k) == 0)) && (func_80165D30(k) == 0))
    {
      sp68[n] = k;
      n++;
    }
  }

  if (n == 0)
  {
    func_800A4270(D_8018D5F0);
    for (k = 0; k < 0x40; k++)
    {
      if ((func_80166CAC(k, sp58) != 0) && (func_80165D30(k) == 0))
      {
        sp68[n] = k;
 if (0) { }
        n++;
      }
    }

  }
  while (1) {
    k = sp68[func_80018A44(n)];
    func_800B2340(sp3C, func_801658C4(k), D_8018E2A0[k]);
    D_800E25D0[*D_8004A7C4] = sp3C[0];
    D_800E2790[*D_8004A7C4] = 0.0f;
    D_800E2950[*D_8004A7C4] = sp3C[2];
    for (i = 0; i < 4; i++)
    {
      if ((D_8018E3C0[i] != 0) && (arg0 != i))
      {
        if (func_8016725C(arg0, i) != 0)
        {
          break;
        }
      }
    }
    if (i >= 4 || func_80165A4C(arg0) == 0) break;
  }
}
