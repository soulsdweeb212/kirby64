#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern s32 D_800DF150[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern char D_8016C208[];
extern s32 D_8018E2A0[];
extern u8 D_8018E3C4;
void func_800A9864(s32, s32, s32);
s32 func_80165F1C(s32);
void func_800AA018(s32);
s32 func_800AF230(void);
void func_800AF408(void);
void func_800AFA14(void);
void func_8000B6BC(s32);
void func_800B1900(u16);
void func_8016B210(s32 arg0, s32 arg1)
{
  s32 pad[2];
  s32 v;
  s32 a1;
  s32 i;
  s32 *sp2C;
  D_800E98E0[*D_8004A7C4] = arg1;
  D_800DF150[*D_8004A7C4] = (s32) D_8016C208;
  func_800A9864(0x300A9, 0x1869F, 0x10);
  v = func_80165F1C(arg1);
  D_800E9AA0[*D_8004A7C4] = v;
  D_800E25D0[*D_8004A7C4] = D_800E25D0[D_8018E2A0[v]];
  D_800E2790[*D_8004A7C4] = 20.0f;
  D_800E2950[*D_8004A7C4] = D_800E2950[D_8018E2A0[v]];
  func_800AA018(0x3009B);
  func_800AA018(0x3009C);
  sp2C = &D_8018E2A0[v];
  D_800E9C60[*sp2C] = 1;
  for (i = 0; i != 30; i++)
  {
    if (D_8018E3C4 != 0)
    {
      func_800AFA14();
    }
    func_8000B6BC(1);
  }

  func_800AA018(0x3009D);
  func_800AA018(0x3009E);
  if (func_800AF230() == 0)
  {
    do
    {
      if (D_8018E3C4 != 0)
      {
        func_800AF408();
        func_800AFA14();
      }
      func_8000B6BC(1);
    }
    while (func_800AF230() == 0);
  }
  D_800E9C60[*sp2C] = 0;
  func_800B1900(*((u16 *) (((u8 *) (*(&D_8004A7C4))) + 2)));
}
