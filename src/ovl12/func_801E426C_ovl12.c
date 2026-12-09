#include "common.h"

typedef struct 
{
  u8 pad[8];
  s32 unk8;
} O;
extern s32 *D_8004A7C4;
extern f32 D_800EA6E0[];
extern f32 D_800E48D0[];
extern f32 D_800E4710[];
extern f32 D_800E4550[];
extern f32 D_800E2790[];
extern f32 D_801E5E14;
extern s32 D_800E98E0[];
extern s32 D_800E8920[];
extern O *D_800DFBD0[];
extern void func_800A8100(s32, s32, s32, s32);
extern void func_801E4424_ovl12(f32);
void func_801E426C_ovl12(s32 arg0)
{
  f32 f;
  D_800EA6E0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4] + D_801E5E14;
  ;
  if (D_800EA6E0[*D_8004A7C4] > 1.0f)
  {
    D_800EA6E0[*D_8004A7C4] = 1.0f;
    f = D_800EA6E0[*D_8004A7C4];
  }
  f = (D_800E48D0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4]);
  D_800E4710[*D_8004A7C4] = f;
  D_800E4550[*D_8004A7C4] = f;
  D_800E98E0[*D_8004A7C4]++;
  D_800E98E0[*D_8004A7C4] = D_800E98E0[*D_8004A7C4] % 6;
  if (D_800E98E0[*D_8004A7C4] == 0)
  {
    func_800A8100(6, 2, 0, D_800DFBD0[*D_8004A7C4]->unk8);
  }
  D_800E8920[*D_8004A7C4] = 0;
  if (D_800E2790[*D_8004A7C4] < 16.0f)
  {
    D_800E2790[*D_8004A7C4] = 16.0f;
    D_800E8920[*D_8004A7C4] = 1;
  }
  func_801E4424_ovl12(D_800EA6E0[*D_8004A7C4]);
}
