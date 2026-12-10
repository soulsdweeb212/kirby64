#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern volatile long *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 *D_800DFBD0[];
void func_800A447C(s32, s32, void *);
s32 func_801A0D74(s32);
s32 func_8019F410(s32);
extern s32 D_8021C5AC;
void func_801FA80C_ovl8(s32 arg0)
{
  s32 new_var2;
  s32 new_var;
  s32 sp1C;
  sp1C = *((s32 *) (((u8 *) D_800DFBD0[*D_8004A7C4]) + 0xC));
  new_var2 = func_801A0D74(arg0);
  new_var = new_var2;
  if (new_var == 0)
  {
    func_800A447C(D_800DDFD0[*D_8004A7C4], 5, &D_8021C5AC);
  }
  func_8019F410(sp1C);
}

