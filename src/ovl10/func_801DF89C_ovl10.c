#include "common.h"

typedef struct 
{
  u8 pad[0x98];
  void *unk98;
} O;
typedef struct { f32 x; f32 y; f32 z; } V;
extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern void *D_800DEF90[];
extern s32 D_800E8920[];
extern s32 D_800E9720[];
extern f32 D_800E41D0[];
extern f32 D_800E3050[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3910[];
extern O *D_800E1B50[];
extern u8 D_801DAFCC[];
extern void func_801DFA9C_ovl10(void);
extern void func_801D1094(void);
extern void func_800A9864(s32, s32, s32);
extern void func_800AA018(s32);
extern void func_80019090(V *, s32, f32);
extern void func_801DF798_ovl10(void);
extern void func_800AFA14(void);
void func_801DF89C_ovl10(s32 arg0)
{
  O *o = D_800E1B50[*D_8004A7C4];
  V v;
  f32 t;
  s32 pad[4];

  D_800DF150[*D_8004A7C4] = func_801DFA9C_ovl10;
  D_800DEF90[*D_8004A7C4] = func_801D1094;
  o->unk98 = D_801DAFCC;
  D_800E8920[*D_8004A7C4] = 0;
  func_800A9864(0x1009A, 0x23, 0x10);
  func_800AA018(0x10549);
  D_800E9720[*D_8004A7C4] = 0x3C;
  v.x = v.y = 0;
  v.z = 1.0f;
  func_80019090(&v, 2, D_800E41D0[*D_8004A7C4]);
  t = v.x;
  D_800E3050[*D_8004A7C4] = 10.0f * t;
  t = v.z;
  D_800E33D0[*D_8004A7C4] = 10.0f * t;
  t = v.x;
  D_800E3590[*D_8004A7C4] = -0.125f * t;
  t = v.z;
  D_800E3910[*D_8004A7C4] = -0.125f * t;
  func_801DF798_ovl10();
  func_800AFA14();
}
