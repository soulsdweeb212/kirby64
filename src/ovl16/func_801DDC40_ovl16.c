#include "common.h"
/* permute.py: 0 words differ (started at 3) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800DE510[];
extern s32 D_800E98E0[];
extern s32 D_800E9FE0[];
extern s32 D_800EA1A0[];
s32 func_800A447C(s32, s32, s32 *);
s32 func_800B1EC8(s32, s32 *, s32 *);
s32 func_801DFABC_ovl16();
s32 func_801E069C_ovl16();
s32 func_801E0704_ovl16();
s32 func_801E073C_ovl16();
extern s32 D_801E5418;
extern s32 func_801DDB8C_ovl16;
void func_801DDC40_ovl16(s32 arg0)
{
  int new_var;
  s32 temp_v1;
  ;
  func_801DFABC_ovl16();
  func_801E069C_ovl16();
  func_801E0704_ovl16();
  func_800A447C(D_800DDFD0[*D_8004A7C4], 5, &D_801E5418);
  ;
  if (D_800E9FE0[*D_8004A7C4] != 0)
  {
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4] = 0;
    D_800EA1A0[*D_8004A7C4] = 0xA;
    D_800DDC50[*D_8004A7C4] = 3;
    func_800B1EC8(D_800DE510[*D_8004A7C4], &func_801DDB8C_ovl16, D_800E9FE0);
  }
  func_801E073C_ovl16();
}

