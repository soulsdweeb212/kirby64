#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern f32 D_800E6690[];
extern f32 D_800E6A10[];
extern s32 D_8012E7F0;
extern s32 D_8012E7F4;
s32 func_80121194();
s32 func_80122F6C(s32, s32);
s32 func_80151E94_ovl5(s32 *);
s32 func_80153984_ovl5();
extern s32 D_80196C98;
void func_80172A3C_ovl5(s32 arg0)
{
  s32 sp1C;
  s32 temp_v0;
  sp1C = D_80196C98;
  func_80153984_ovl5();
  if (((func_80151E94_ovl5(&sp1C) == 0) && (!(D_8012E7F4 & 1))) && (func_80121194() != 0))
  {
    ;
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.5f;
  }
  if (D_8012E7F0 != 0)
  {
    func_80122F6C(6, 6);
  }
}

