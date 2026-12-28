#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E98E0[];
extern s32 D_800EA520[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800AFA14(void);
s32 func_8019A7E8(f32);
s32 func_8019A900(s32 *);
void func_8019BC34(f32 arg0);
extern s32 D_801CCF70;
void func_80218C28_ovl8(s32 arg0)
{
  u8 *temp_s0;
  s32 sp30;
  u8 temp_v0;
  temp_s0 = D_800E1B50[*D_8004A7C4];
  *((s32 **) (((u8 *) temp_s0) + 0x98)) = &D_801CCF70;
  D_800EA520[*D_8004A7C4] = 0;
  D_800DDFD0[*D_8004A7C4] = 1;
  func_8019BC34(100.0f);
  if ((func_8019A900(&sp30) != 0) && (((f32) sp30) != D_800E6A10[*D_8004A7C4]))
  {
    temp_v0 = *((u8 *) (((u8 *) temp_s0) + 0x3C));
    if (temp_v0 == 0)
    {
      *((u8 *) (((u8 *) temp_s0) + 0x3C)) = (u8) (temp_v0 + 1);
    }
  }
  ;
  D_800E64D0[*D_8004A7C4] = 2.0f * D_800E6A10[*D_8004A7C4];
  func_800AECC0(3.0f);
  func_800AED20(3.0f);
  func_800A9EA4(0x100AB);
  while ((func_8019A7E8(200.0f) == 0) || (D_800E98E0[*D_8004A7C4] != 0))
  {
    func_8000B6BC(1);
  }
  func_800AF27C();
  D_800EA520[*D_8004A7C4] = 1;
  func_800AFA14();
}

