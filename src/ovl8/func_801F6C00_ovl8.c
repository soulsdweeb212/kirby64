#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9C60[];
s32 func_800A447C(s32, s32, s32 *);
s32 func_8019B424(s32);
s32 func_8019BE9C(s32);
s32 func_8019F3B0();
s32 func_801A0D74();
extern s32 D_8021C4A4;
void func_801F6C00_ovl8(s32 arg0)
{
  s32 new_var;
  s32 sp18;
  sp18 = func_801A0D74();
  func_8019B424(new_var = arg0);
  if (sp18 == 0)
  {
    func_800A447C(D_800DDFD0[*D_8004A7C4], 7, &D_8021C4A4);
  }
  if (D_800E9C60[*D_8004A7C4] != 0)
  {
    func_8019BE9C(6);
  }
  func_8019F3B0();
}

