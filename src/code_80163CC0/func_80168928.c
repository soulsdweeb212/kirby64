#include "common.h"

void func_801659DC(f32 *, s32);
s32 func_80168928(s32 a0, s32 a1, f32 x) {
    f32 v[3];
    func_801659DC(v, a0);
    switch (a1) {
    case 0: return x <= v[2];
    case 1: return v[2] <= x;
    case 2: return x <= v[0];
    case 3: return v[0] <= x;
    }
}
