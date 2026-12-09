#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
extern s32 D_800DE510[];
extern void *D_800DEF90[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E98E0[];
extern f32 D_80128CF0;
extern void func_80115ACC();
s32 func_800AEC08(s32, s32, s32);
void func_80008DA8(s32);
void func_800AF980(s32);
s32 func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_801153B8(s32 *);
void func_80115D38(s32 *arg0)
{
  s32 a;
  s32 b;
  f32 z;
  a = *arg0;
  b = func_800AEC08(0x1E, 0x1E, 0x3C);
  D_8004A7C4 = (s32 *) D_800DE350[b];
  func_80008DA8(D_800DE510[b]);
  func_800AF980(0x17);
  func_800A9864(0x20060, 99999, 0x10);
  z = D_80128CF0;
  D_800E25D0[b] = D_800E25D0[a];
  D_800E2790[b] = D_800E2790[a] + 220.0f;
  D_800E2950[b] = D_800E2950[a];
  D_800E48D0[b] = z;
  D_800E4710[b] = z;
  D_800E4550[b] = z;
  func_800AA018(0x202E5);
  func_800AA018(0x202E6);
  D_800DEF90[*D_8004A7C4] = func_80115ACC;
  D_800E98E0[a] = b;
  D_8004A7C4 = arg0;
  func_801153B8(arg0);
}
