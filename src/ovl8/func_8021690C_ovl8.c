#include "common.h"
/* permute.py: 0 words differ (started at 4) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
void func_800A447C(s32, s32, void *);
void func_8019BE9C(s32);
void func_8019F3B0(void);
s32 func_801A0D74(s32);
extern s32 D_8021CD4C;
void func_8021690C_ovl8(s32 arg0)
{
  s32 sp1C;
  u8 *sp18;
  s32 temp_v0;
  sp18 = D_800E1B50[*D_8004A7C4];
  sp1C = func_801A0D74(arg0);
  func_8019BE9C(6);
  if (sp1C == 0)
  {
    func_800A447C(D_800DDFD0[*D_8004A7C4], 5, &D_8021CD4C);
  }
  if (((*((u8 *) (((u8 *) sp18) + 0x3C))) == 0) ^ 0)
  {
    temp_v0 = *D_8004A7C4;
    if (D_800DDC50[*D_8004A7C4] == 0)
    {
      D_800E64D0[*D_8004A7C4] = 2.0f * D_800E6A10[*D_8004A7C4];
    }
  }
  func_8019F3B0();
}

