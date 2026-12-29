#include "common.h"

#define I (*D_8004A7C4)
typedef struct A0
{
  u8 pad[0xD];
  u8 uD;
  u8 pad0E[0x32];
  f32 u40;
} A0;
void func_8000A888(void *, u8, s32);
void func_8000B6BC(s32);
void func_8000E324(void *);
s32 func_80018A44(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
s32 func_800AEC08(s32, s32, s32);
s32 func_800AF230(void);
void func_800AF27C(void);
void func_800AF408(void);
void func_800AFA14(void);
void func_800B1900(u16);
void func_800B1F68(s32, void *);
s32 func_8016FFC4(s32);
s32 func_80172B10(s32, s32);
void func_80174900(s32, s32);
extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern s32 D_800DF150[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern s32 D_800EA1A0[];
extern s32 D_800EA520[];
extern f32 D_800EA6E0[];
extern f32 D_80187C94[];
extern s32 D_80187CB4;
extern s32 D_80187CB8;
extern s32 D_80187CBC;
extern s32 D_80187CC0;
extern s32 D_80187CC4;
extern s32 func_801773C4;
extern s32 func_80175518;
extern s32 D_8018E458[];
extern s32 D_8018E478[][82];
extern s32 D_8018E998[];
extern u8 D_8018EB58[][82];
extern s32 D_8018ECA0;
void func_80174AE0(A0 *arg0, s32 arg1, s32 arg2)
{
  s32 *a2;
  s32 s0;
  s32 var_fp;
  f32 fv;
  D_800E98E0[I] = arg1;
  D_800E9AA0[I] = arg2;
  D_800E9C60[I] = 0;
  D_800E9E20[I] = 0;
  D_800EA1A0[I] = 0;
  D_800EA6E0[I] = 0.0f;
  func_800B1F68(D_800DEC10[I], &func_801773C4);
  func_800A9864(D_80187CB4, 0x1869F, 0x10);
  func_8000A888(arg0, arg0->uD, 0xA);
  if (func_8016FFC4(func_80172B10(arg1, arg2)) != 0)
  {
    fv = 0.0f;
  }
  else
  {
    fv = 75.0f;
 } D_800E25D0[I] = D_80187C94[arg1]; D_800E2790[I] = fv; D_800E2950[I] = D_800E2950[D_8018E478[arg1][arg2]]; if (D_8018ECA0 != 0) { do { func_8000B6BC(1); } while (D_8018ECA0 != 0); } D_800DF150[I] = (s32) (&func_80175518); if (2250.0f < D_800E2950[I]) { do {
      if (D_800EA1A0[I] != 0)
      {
        D_800EA520[D_8018E478[arg1][arg2]] = 0x29A;
        func_8000B6BC(1);
        func_800B1900(I);
      }
      func_8000B6BC(1);
    }
    while (2250.0f < D_800E2950[I]);
  }
  if (D_800EA1A0[I] != 0)
  {
    D_800EA520[D_8018E478[arg1][arg2]] = 0x29A;
    func_8000B6BC(1);
    func_800B1900(I);
  }
  else
  {
    func_80174900(arg1, arg2);
  }
  D_800E9FE0[I] = (s32) (((f32) func_80018A44(0xF)) + 30.0f);
  while (1)
  {
    if (D_800E9FE0[I] != 0)
    {
      if (D_800E9C60[I] != 0)
      {
        func_80174900(arg1, arg2);
        func_800AA018(D_80187CC0);
        if (D_80187CC4 != 0)
        {
          func_800AA018(D_80187CC4);
        }
        func_800AF27C();
        D_800EA520[D_8018E478[arg1][arg2]] = 0x29A;
        func_8000B6BC(1);
        func_800B1900(I);
      }
      a2 = &D_8018E998[arg1];
      if (((D_800E9E20[I] + arg2) < (*a2)) && (D_8018EB58[arg1][(D_800E9E20[I] + arg2) + 1] != 0))
      {
        func_80174900(arg1, arg2);
        func_800AFA14();
      }
      D_800E9FE0[I] -= 1;
      if (D_800E9FE0[I] == 0)
      {
        if ((D_800E9C60[D_8018E458[arg1]] != 0) && (((*a2) == (D_800E9E20[I] + arg2)) || ((*a2) == ((D_800E9E20[I] + arg2) + 1))))
        {
          D_800E9FE0[I] = 1;
        }
        else
        {
          func_800AA018(D_80187CB8);
          if (D_80187CBC != 0)
          {
            func_800AA018(D_80187CBC);
          }
          D_800E9E20[I] += 1;
        }
      }
    }
    else
      if (func_800AF230() != 0)
    {
      var_fp = func_80172B10(arg1, D_800E9E20[I] + arg2);
      if (func_8016FFC4(var_fp) != 0)
      {
        fv = 0.0f;
      }
      else
      {
        fv = 75.0f;
      }
      D_800E2790[I] = fv;
      D_800E2950[I] = D_800E2950[D_8018E478[arg1][D_800E9E20[I] + arg2]];
      D_800E9FE0[I] = (s32) (((f32) func_80018A44(0xF)) + 30.0f);
      if ((var_fp == 0x18) || (var_fp == 0x16))
      {
        func_80174900(arg1, arg2);
        if (var_fp == 0x18)
        {
          s0 = func_800AEC08(8, 0, 0x70);
          D_800E98E0[s0] = 0xD;
          D_800E9AA0[s0] = arg1;
          D_800E9C60[s0] = D_800E9E20[I] + arg2;
        }
        D_800E3210[I] = -40.0f;
        if (D_800E2790[I] >= (-70.0f))
        {
          do
          {
            func_8000B6BC(1);
          }
          while (D_800E2790[I] >= (-70.0f));
        }
        D_800EA520[D_8018E478[arg1][arg2]] = 0x29A;
        func_8000B6BC(1);
        func_800B1900(I);
      }
    }
    else
      if (D_800E9C60[I] != 0)
    {
      D_800E9E20[I] -= 1;
      D_800E25D0[I] = D_800E25D0[D_8018E478[arg1][D_800E9E20[I] + arg2]];
      if (func_8016FFC4(var_fp) != 0)
      {
        D_800E2790[I] = 0.0f;
      }
      else
      {
        D_800E2790[I] = 75.0f;
      }
      D_800E2950[I] = D_800E2950[D_8018E478[arg1][D_800E9E20[I] + arg2]];
      D_800EA6E0[I] = 0.0f;
      D_800E9FE0[I] = (s32) (((f32) func_80018A44(0xF)) + 30.0f);
      D_800E9C60[I] = 0;
      func_800AA018(D_80187CB8);
      if (D_80187CBC != 0)
      {
        func_800AA018(D_80187CBC);
      }
      func_8000E324(arg0);
      func_800AF408();
    }
    else
    {
      D_800E2950[I] += 45.0f;
      s0 = (s32) (arg0->u40 * 0.5f);
      if ((func_8016FFC4(func_80172B10(arg1, (D_800E9E20[I] + arg2) - 1)) != 0) && (((f32) s0) < 4.0f))
      {
        D_800E2790[I] += 18.75f;
      }
      if ((func_8016FFC4(func_80172B10(arg1, D_800E9E20[I] + arg2)) != 0) && (((f32) s0) >= 6.0f))
      {
        D_800E2790[I] += -18.75f;
      }
    }
    func_8000B6BC(1);
  }

}
