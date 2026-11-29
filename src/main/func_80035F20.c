#include "common.h"

extern u8 D_8003FBB4;
extern char D_8009A2A0[];
extern void func_8002D500(s32, void *, s32);
extern s32 func_800304E0(s32, void *);
extern void func_80035FF0(s32, s32);
extern void func_800360B4(s32, void *);
s32 func_80035F20(s32 arg0, s32 arg1)
{
  s32 sp2C;
  s32 sp28;
  u8 sp24[4];
  s32 t;
  D_8003FBB4 = 0xFA;
  func_80035FF0(arg1, 0);
  func_800304E0(1 ^ 0, D_8009A2A0);
  func_8002D500(arg0, &sp28, 1);
  sp2C = func_800304E0(0, D_8009A2A0);
  func_8002D500(arg0, &sp28, 1);
  func_800360B4(arg1, sp24);
  t = sp24[2] & 1;
  if (((sp24[2] & 1) != 0) && (sp24[2] & 2))
  {
    return 2;
  }
  if ((sp24[3] != 0) || (t == 0))
  {
    return 1;
  }
  if (sp24[2] & 4)
  {
    return 4;
  }
  return sp2C;
}
