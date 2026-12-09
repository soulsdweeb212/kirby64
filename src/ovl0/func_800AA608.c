#include "common.h"

typedef struct { s32 f0; s32 f4; } Q;
typedef struct { u8 p[0x74]; f32 f74; } O;
extern void func_8000B6BC(s32);
extern void func_800A8564(Q *, s32);
extern Q *func_800A9250(u32, s32);
extern s32 func_800A9B48(s32);
extern void func_800B1FD0(O *, s32, f32, s32, f32);
extern s32 *D_8004A7C4;
extern Q **D_800D00C4[];
extern f32 D_800D5DE4;
extern Q *D_800DF4D0[];
extern s32 *D_800DF690[];
extern s32 D_800DFA10[];
extern s32 D_800DFD90[];
extern u32 D_800E02D0[];
void func_800AA608(O *arg0, s32 arg1, f32 arg2, u32 arg3, f32 arg4)
{
  Q *q;
  Q **p;

  p = &D_800D00C4[arg3 >> 16][arg3 & 0xFFFF];
  D_800E02D0[*D_8004A7C4] = arg3;
  if (*p)
  {
    q = D_800DF4D0[*D_8004A7C4] = *p;
    func_800A8564(*p, 1);
  }
  else
  {
    q = D_800DF4D0[*D_8004A7C4] = *p = func_800A9250(arg3, 3);
  }
  D_800DFA10[*D_8004A7C4] = q->f0;
  D_800DFD90[*D_8004A7C4] = q->f4;
  func_800A9B48(arg1);
  func_800B1FD0(arg0, *D_800DF690[*D_8004A7C4], arg2, D_800DFA10[*D_8004A7C4], arg4);
  arg2 = D_800D5DE4;
  for (;;)
  {
    if (arg2 == arg0->f74)
    {
      break;
    }
    func_8000B6BC(1);
  }
}
