#include "common.h"

extern s32 *D_8004A7C4;
typedef struct 
{
  s32 p[2];
  s32 f8;
  u8 pC[0x10];
  s32 f1C;
} Hold;
extern Hold *D_800DFBD0[];
extern s32 D_800DEF90[];
extern s32 D_800DF150[];
extern s32 D_800E0D50[];
extern s32 D_800E5F90[];
extern s32 D_800E6150[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800EA520[];
extern s32 D_800EC2E0[];
extern f32 D_800E2790[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern u8 D_801CA980[];
extern u8 func_801D75A8[];
extern u8 func_800B4954[];
extern u8 func_800B531C[];
typedef struct 
{
  s32 a;
  f32 b;
} P;
s32 func_800A9760(s32);
s32 func_8016BBD0(void);
s32 func_800A8100(s32, s32, s32, s32);
void func_800B2340(f32 *, s32, s32);
s32 func_800F9888(P *, f32);
s32 func_800A7678(s32);
s32 func_8000B6BC(s32);
s32 func_801A32EC(u8 *);
s32 func_800AFA14(void);
void func_801D7240(s32 arg0)
{
  f32 scale;
  P p;
  f32 sp30[3];
  s32 sp2C;
  s32 sp28;
  if ((D_800EA520[*D_8004A7C4] & 0xFF) == 0)
  {
    func_800A9760(0x20007);
    sp2C = D_800DFBD0[*D_8004A7C4]->f8;
    sp28 = D_800DFBD0[D_800E0D50[*D_8004A7C4]]->f1C;
  }
  D_800DF150[*D_8004A7C4] = (s32) func_801D75A8;
  D_800DEF90[*D_8004A7C4] = (s32) func_800B4954;
  D_800E8920[*D_8004A7C4] = 0;
  D_800EC2E0[*D_8004A7C4] = 0;
  D_800E98E0[*D_8004A7C4] = 0;
  func_8016BBD0();
  func_800A8100(0, 1, 0x20, sp2C);
  func_800B2340(sp30, sp28, D_800E0D50[*D_8004A7C4]);
  D_800E2790[*D_8004A7C4] = D_800E2790[D_800E0D50[*D_8004A7C4]] + 60.0f;
  p.a = D_800E5F90[D_800E0D50[*D_8004A7C4]];
  p.b = D_800E6BD0[D_800E0D50[*D_8004A7C4]];
  scale = D_800E6A10[D_800E0D50[*D_8004A7C4]] * 100;
  if (func_800F9888(&p, scale) == 0)
  {
    D_800E6150[*D_8004A7C4] = p.a;
    D_800E5F90[*D_8004A7C4] = D_800E6150[*D_8004A7C4];
    D_800E6D90[*D_8004A7C4] = p.b;
    D_800E6BD0[*D_8004A7C4] = D_800E6D90[*D_8004A7C4];
  }
  if (D_800E6A10[D_800E0D50[*D_8004A7C4]] == 1.0f)
  {
    D_800E64D0[*D_8004A7C4] = 20.0f;
  }
  else
  {
    D_800E64D0[*D_8004A7C4] = -20.0f;
  }
  func_800A7678(0x1E9);
  func_8000B6BC(1);
  D_800DEF90[*D_8004A7C4] = (s32) func_800B531C;
  func_801A32EC(D_801CA980);
  D_800E8920[*D_8004A7C4] = 0;
  D_800E98E0[*D_8004A7C4] = 1;
  func_800AFA14();
}
