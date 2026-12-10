#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_800A447C(s32, s32, void *);
void func_8019BE9C(s32);
void func_8019F3B0(void);
s32 func_801A0D74(s32);
extern s32 D_8021CDE0;
void func_80218A58_ovl8(s32 arg0)
{
  f32 temp_fv0;
  f32 sp1C;
  temp_fv0 = (f32) func_801A0D74(arg0);
  if (D_800DDFD0[*D_8004A7C4] != 3)
  {
    sp1C = temp_fv0;
    func_8019BE9C(6);
  }
  if (temp_fv0 == 0.0f)
  {
    func_800A447C(D_800DDFD0[*D_8004A7C4], 8, &D_8021CDE0);
  }
  func_8019F3B0();
}

