#include "common.h"

extern void func_800A8564(s32, s32);
extern s32 *func_800A9250(u32, s32);
extern int func_800A9B48(s32);
extern void func_800B1FD0(s32, s32, s32, s32, f32);
extern s32 *D_8004A7C4;
extern s32 **D_800D00C4[];
extern s32 *D_800DF690[];
extern s32 *D_800DFA10[];
extern s32 D_800DFD90[];
extern u32 D_800E02D0[];
void func_800AA49C(s32 arg0, s32 arg1, s32 arg2, u32 arg3, f32 arg4)
{
  s32 **p;
  D_800E02D0[*D_8004A7C4] = arg3;
  p = &D_800D00C4[arg3 >> 16][arg3 & 0xFFFF];
  goto dummy_label_311348;
  dummy_label_311348:
  ;

  ;
  D_800DFD90[*D_8004A7C4] = arg0;
  if (*p)
  {
    D_800DFA10[*D_8004A7C4] = *p;
    func_800A8564((s32) (*p), 1);
  }
  else
  {
    *p = func_800A9250(arg3, 3);
    D_800DFA10[*D_8004A7C4] = *p;
  }
  func_800A9B48(arg1);
  func_800B1FD0(arg0, *D_800DF690[*D_8004A7C4], arg2, *D_800DFA10[*D_8004A7C4], arg4);
}
