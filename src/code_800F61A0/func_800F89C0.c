#include "common.h"

extern f32 func_80018FBC(void *, void *);
extern void func_80019740(void *, void *, f32 *);
f32 func_800F89C0(void *arg0, void *arg1) {
    f32 sp1C[3];
    func_80019740(arg0, arg1, sp1C);
    if (sp1C[1] > 0.0f) {
        return func_80018FBC(arg1, arg0);
    }
    return -func_80018FBC(arg1, arg0);
}

extern s32 D_A0000200;
s32 func_800F88A0(void) {
    s32 r = 0;
    if (D_A0000200 == 0xAC290000) {
        return 1;
    }
    return r;
}

f32 func_800185E4(f32, void *);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
f32 func_800F8824(void *arg0, f32 arg1)
{
  f32 *new_var2;
  f32 sp18;
  s8 *new_var;
  new_var = ((s8 *) arg0) + 8;
  if (arg0 != NULL)
  {
    sp18 = func_8002D6E0(arg1 * 1.0f);
    new_var2 = (f32 *) (((s8 *) arg0) + 0);
    return func_800185E4((-((func_80035810(arg1) * (*((f32 *) new_var))) + ((*new_var2) * sp18))) / (*((f32 *) (((s8 *) arg0) + 4))), arg0);
  }
  return 0.0f;
}
