#include "common.h"
/* permute.py: 0 words differ (started at 4) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800DE510[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
s32 func_800A447C(s32, s32, s32 *);
s32 func_800B1EC8(s32, s32 *);
s32 func_8019B20C();
s32 func_8019B424(s32);
s32 func_8019BE9C(s32);
s32 func_8019F3B0();
s32 func_801A0D74();
extern s32 D_8021C670;
extern s32 func_801FBB00_ovl8;
void func_801FBC50_ovl8(s32 arg0)
{
  s32 *new_var;
  s32 sp18;
  sp18 = func_801A0D74();
  if (D_800E9C60[*D_8004A7C4] != 0)
  {
    func_8019B424(arg0);
  }
  func_8019BE9C(1);
  if (sp18 == 0)
  {
    func_800A447C(D_800DDFD0[*D_8004A7C4], 7, &D_8021C670);
  }
  new_var = &func_801FBB00_ovl8;
  if (((sp18 == 0) && (D_800E98E0[*D_8004A7C4] != 0)) && (func_8019B20C() == (-1)))
  {
    D_800DDC50[*D_8004A7C4] = 0;
    func_800B1EC8(D_800DE510[*D_8004A7C4], new_var);
  }
  func_8019F3B0();
}

