#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern s32 *D_800DFBD0[];
extern u8 *D_800E1B50[];
s32 func_800A8100(s32, s32, s32, s32);
s32 func_800AA018(s32);
s32 func_800AFA14();
extern s32 func_801BE1A8;

void func_801BE10C(s32 arg0)
{
  u8 *sp1C;
  s32 sp18;
  sp1C = D_800E1B50[*D_8004A7C4];
  sp18 = D_800DFBD0[*D_8004A7C4][1];
  D_800DF150[*D_8004A7C4] = &func_801BE1A8;
  func_800AA018(0x105F9);
  func_800AA018(0x105FA);
  *((s32 *) (sp1C + 0x34)) = func_800A8100(0, 2, 0x33, sp18);
  func_800AFA14();
}
