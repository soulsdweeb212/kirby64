#include "common.h"

extern s32 *D_8004A7C4;
extern s32 *D_800E1B50[];
extern void *D_800DF150[];
extern s32 D_800E8920[];
extern f32 D_800E3210[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_801CB4DC;
extern void func_801E3748(void);
extern void func_8000B6BC(s32);
extern void func_800A9864(s32, s32, s32);
extern void func_800B33F4(void);
extern void D_801ACF84(s32);
extern f32 func_801E3450(s32);
extern f32 func_801E3614(s32);
extern f32 func_8002D6E0(f32);
extern f32 func_80035810(f32);
void func_801E326C(s32 arg0)
{
  f32 new_var;
  f32 *new_var2;
  f32 sp1C;
  D_800DF150[*D_8004A7C4] = func_801E3748;
  D_800E1B50[*D_8004A7C4][0x98 / 4] = &D_801CB4DC;
  {
  }
  D_800E8920[*D_8004A7C4] = 0;
  func_800A9864(0x1008C, 0x23, 0x10);
  func_800B33F4();
  sp1C = func_801E3450(arg0);
  new_var2 = D_800E6A10;
  D_800E64D0[*D_8004A7C4] = new_var2[*D_8004A7C4] * (func_8002D6E0((sp1C < 0.0f) ? (-sp1C) : (sp1C)) * 6.0f);
  D_800E3210[*D_8004A7C4] = func_80035810((sp1C < 0.0f) ? (-sp1C) : (sp1C)) * 6.0f;
  func_8000B6BC(0x1E);
  func_800B33F4();
  func_8000B6BC(0xA);
  sp1C = func_801E3614(arg0 ^ 0);
  new_var = func_8002D6E0(sp1C);
  D_800E64D0[*D_8004A7C4] = new_var * 6.0f;
  D_800E3210[*D_8004A7C4] = func_80035810(sp1C) * 6.0f;
  func_8000B6BC(0x1E);
  D_801ACF84(arg0);
}
