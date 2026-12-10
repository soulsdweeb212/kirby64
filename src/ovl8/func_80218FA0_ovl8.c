#include "common.h"
/* permute.py: 0 words differ (started at 41) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800EA360[];
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_8019BC34(f32 arg0);
extern s32 D_801CCFB8;
extern f32 D_8021DE90;
void func_80218FA0_ovl8(s32 arg0)
{
  s32 temp_v0;
  u8 *new_var;
  unsigned long pad;
  s32 temp_v0_2;
  if (1)
  {
    new_var = D_800E1B50[*D_8004A7C4];
    *((s32 **) (((u8 *) new_var) + 0x98)) = &D_801CCFB8;
    D_800EA360[*D_8004A7C4] = 4;
    func_8019BC34(100.0f);
    D_800DDFD0[*D_8004A7C4] = 3;
    func_800AA018(0x100A2);
    func_800AECC0(3.0f);
    func_800AED20(3.0f);
    temp_v0 = *D_8004A7C4;
    D_800E64D0[temp_v0] = D_800E6A10[*D_8004A7C4] * 4.0f;
    temp_v0_2 = (*D_8004A7C4) ^ 0;
  }
  D_800E6690[(*D_8004A7C4) ^ 0] = D_800E6A10[(*D_8004A7C4) ^ 0] * D_8021DE90;
  D_800E6850[*D_8004A7C4] = 4.0f;
  func_800AFA14();
}

