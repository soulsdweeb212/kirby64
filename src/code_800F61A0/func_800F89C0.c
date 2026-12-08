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

f32 func_800185E4(f32, void *);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
