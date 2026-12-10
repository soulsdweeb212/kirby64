#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_800A447C(s32, s32, void *);
void func_8019B2C0(s32 mode);
volatile unsigned short func_8019BE9C(s32);
void func_8019F3B0(void);
s32 func_801A0D74(s32);
extern s32 D_8021C708;
void func_801FE434_ovl8(s32 arg0)
{
  int new_var;
  s32 sp18;
  sp18 = func_801A0D74(arg0);
  new_var = 6;
  func_8019B2C0(1);
  if (sp18 == 0)
  {
    func_800A447C(D_800DDFD0[*D_8004A7C4], 7, &D_8021C708);
  }
  func_8019BE9C(new_var);
  if (!D_800DDFD0)
  {
  }
  func_8019F3B0();
}

