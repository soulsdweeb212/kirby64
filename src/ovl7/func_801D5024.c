#include "common.h"

typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V3;
extern s32 *D_8004A7C4;
extern s32 D_800DEF90[];
extern s32 D_800DF150[];
extern s32 D_800E0D50[];
extern s32 D_800E5F90[];
extern s32 D_800E6150[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800E9FE0[];
extern s32 D_800EA520[];
extern s32 D_801DB050[];
extern s32 *D_800DFBD0[];
extern f32 D_800D6B10;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern f32 D_801DB058[];
void D_8016BBD0(void);
void func_800B4924(void);
void func_800B4954(void);
void func_800B531C(void);
void func_801D560C(void);
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A9760(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800B2340(V3 *, s32, s32);
void func_800B33F4();
void func_800BB468(s32, s32);
void func_800FA414(s32);
void func_800FBE1C();
void func_801D5024(s32 arg0)
{
  s32 s0;
  s32 a2;
  s32 v1;
  V3 v70;
  f32 fs0;
  f32 fs2;
  v1 = (*D_8004A7C4) * 4;
  if (!((*((s32 *) (((u8 *) D_800EA520) + v1))) & 0xFF))
  {
    func_800A9760(0x20007);
    v1 = (*D_8004A7C4) * 4;
  }
  *((s32 *) (((u8 *) D_800DF150) + v1)) = (s32) func_801D560C;
  D_800DEF90[*D_8004A7C4] = (s32) func_800B4924;
  D_800E8920[*D_8004A7C4] = 0;
  D_800E98E0[*D_8004A7C4] = 0;
  D_8016BBD0();
  func_800B33F4();
  func_800AECC0(D_800D6B10);
  func_800AED20(D_800D6B10);
  if (D_800EAA60[*D_8004A7C4] == 1.0f)
  {
    s0 = 1;
  }
  else
  {
    s0 = 0;
  }
  a2 = D_800E0D50[*D_8004A7C4];
  while (D_800EAC20[a2] < 124.0f)
  {
    func_800B2340(&v70, D_800DFBD0[a2][D_801DB050[s0]], a2);
    D_800E25D0[*D_8004A7C4] = D_801DB058[s0] + v70.x;
    func_8000B6BC(1);
    a2 = D_800E0D50[*D_8004A7C4];
  }

  func_800A7678(0x1A3);
  s0 = 0;
  func_800BB468(0, 0);
  D_800DEF90[*D_8004A7C4] = (s32) func_800B4954;
  D_800E98E0[*D_8004A7C4] = 1;
  D_800E5F90[*D_8004A7C4] = D_800E5F90[D_800E0D50[D_800E0D50[*D_8004A7C4]]];
  D_800E6BD0[*D_8004A7C4] = D_800E6BD0[D_800E0D50[D_800E0D50[*D_8004A7C4]]];
  func_800FBE1C();
  func_800FA414(5);
  a2 = D_800E0D50[*D_8004A7C4];
  func_800B2340(&v70, D_800DFBD0[a2][11], a2);
  fs0 = (D_800E2790[*D_8004A7C4] + 20) - v70.y;
  fs2 = fs0 * 0.25f;
  do
  {
    a2 = D_800E0D50[*D_8004A7C4];
    func_800B2340(&v70, D_800DFBD0[a2][11], a2);
    D_800E2790[*D_8004A7C4] = (v70.y - 20.0f) + fs0;
    func_8000B6BC(1);
    s0++;
    fs0 -= fs2;
  }
  while (s0 != 4);
  a2 = D_800E0D50[*D_8004A7C4];
  while (D_800E9FE0[a2] < 2)
  {
    func_800B2340(&v70, D_800DFBD0[a2][11], a2);
    D_800E2790[*D_8004A7C4] = v70.y - 20.0f;
    func_8000B6BC(1);
 if (0) { }
    a2 = D_800E0D50[*D_8004A7C4];
  }

  D_800E98E0[*D_8004A7C4] = 2;
  func_800FA414(3);
  D_800E8920[*D_8004A7C4] = 0;
  D_800E5F90[*D_8004A7C4] = (D_800E6150[*D_8004A7C4] = D_800E5F90[D_800E0D50[D_800E0D50[*D_8004A7C4]]]);
  D_800E6BD0[*D_8004A7C4] = (D_800E6D90[*D_8004A7C4] = D_800E6BD0[D_800E0D50[D_800E0D50[*D_8004A7C4]]]);
  func_800B33F4();
  D_800E3210[*D_8004A7C4] = 12.0f;
  D_800E3750[*D_8004A7C4] = -0.5f;
  func_8000B6BC(0x14);
  D_800E98E0[*D_8004A7C4] = 3;
  D_800E8920[*D_8004A7C4] = 0;
  D_800DEF90[*D_8004A7C4] = (s32) func_800B531C;
  func_800B33F4();
  func_800AFA14();
}
