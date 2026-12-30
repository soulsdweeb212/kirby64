#include "common.h"

typedef struct 
{
  u8 pad[0x5C];
} S_80197F60;
typedef struct 
{
  u8 pad[0x20];
} S_801982F8;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3f;
extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern void *D_800E0490[];
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern s32 D_800E1D10[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern s32 D_800EA520[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern s32 D_800EC2E0[];
extern f32 D_800EC660[];
extern s32 D_8012E804;
extern s32 D_80192C3C;
extern f32 D_80196750[];
extern f32 D_8019706C;
extern f32 D_80197070;
extern S_80197F60 D_80197F60[];
extern S_801982F8 D_801982F8[];
s32 func_80018A44(s32);
s32 func_80019090(Vec3f *, s32, f32);
s32 func_800A7678(s32);
s32 func_800A8100(s32, s32, s32, s32);
s32 func_800A9864(s32, s32, s32);
void func_800AFA14(void);
void func_800B4954(void);
s32 func_80154648_ovl5(s32, S_80197F60 *, S_801982F8 *);
s32 func_80161CE0_ovl5(void);
s32 func_80161EC0_ovl5(s32, f32, f32);
void func_8015CC84_ovl5(s32);
void func_8015C7F4_ovl5(void)
{
  Vec3f vec;
  s32 n;
  s32 v;
  s32 sp28;
  sp28 = D_800EC2E0[*D_8004A7C4];
  D_800EA520[*D_8004A7C4] = 0;
  func_80161CE0_ovl5();
  func_80161EC0_ovl5(D_800E1D10[*D_8004A7C4], 0.0f, 0.0f);
  D_800E17D0[*D_8004A7C4] = D_800E17D0[D_800E0D50[*D_8004A7C4]];
  D_800DEF90[*D_8004A7C4] = func_800B4954;
  D_800DF150[*D_8004A7C4] = func_8015CC84_ovl5;
  D_800E0490[*D_8004A7C4] = &D_80192C3C;
  n = (*D_8004A7C4) - 4;
  func_80154648_ovl5(D_800E0D50[*D_8004A7C4], &D_80197F60[n], &D_801982F8[n]);
  func_800A7678(0xB4);
  D_800E4550[*D_8004A7C4] = D_8019706C;
  D_800E4710[*D_8004A7C4] = D_8019706C;
  D_800E48D0[*D_8004A7C4] = D_8019706C;
  func_800A9864(0x2002F, 0x21, 0x10);
  v = func_80018A44(8);
  vec.y = 8.0f;
  vec.z = 0.0f;
  vec.x = D_80196750[sp28];
  if ((v == 2) || (v == 7))
  {
    vec.y = 8.0f * D_80197070;
  }
  if (D_800EC660[*D_8004A7C4] == (-1.0f))
  {
    vec.x = -vec.x;
  }
 if (D_8012E804 == 1) { func_80019090(&vec, 4, -D_800EA6E0[D_800E0D50[*D_8004A7C4]]);
  }
  else
  {
    func_80019090(&vec, 4, D_800EA6E0[D_800E0D50[*D_8004A7C4]]);
  }
  if (D_800E8AE0[*D_8004A7C4] & 4)
  {
    D_800EA6E0[*D_8004A7C4] = vec.y * 0.75f;
    D_800EA8A0[*D_8004A7C4] = vec.x * 0.75f;
  }
  else
  {
    D_800EA6E0[*D_8004A7C4] = vec.y;
    D_800EA8A0[*D_8004A7C4] = vec.x;
  }
  D_800E9720[*D_8004A7C4] = 20;
  D_800E64D0[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
  D_800E6690[*D_8004A7C4] = 0.0f;
  if (D_800EA8A0[*D_8004A7C4] < 0)
  {
    D_800E6850[*D_8004A7C4] = -D_800EA8A0[*D_8004A7C4];
  }
  else
  {
    D_800E6850[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
  }
  D_800E3210[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
  D_800E3750[*D_8004A7C4] = 0.0f;
  if (D_800EA6E0[*D_8004A7C4] < 0)
  {
    D_800E3C90[*D_8004A7C4] = -D_800EA6E0[*D_8004A7C4];
  }
  else
  {
    D_800E3C90[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
  }
  D_800EA520[*D_8004A7C4] = func_800A8100(1, 1, 0x29, 0);
  func_800AFA14();
}
