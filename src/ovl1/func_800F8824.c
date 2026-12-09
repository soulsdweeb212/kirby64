#include "common.h"

f32 func_800185E4(f32);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
f32 func_800F8824(f32 *arg0, f32 arg1) {
    f32 pad;
    f32 sp18;
    if (arg0 != 0) {
        sp18 = func_8002D6E0(arg1);
        return func_800185E4(-(func_80035810(arg1) * arg0[2] + arg0[0] * sp18) / arg0[1]);
    }
    return 0.0f;
}
