#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E2790[];
extern f32 D_800E6A10[];
extern f32 func_8019DA50();
extern f32 func_8001870C(f32, f32);
#define ABS(x) ((x) < 0.0f ? -(x) : (x))

f32 func_801E13A0(s32 arg0) {
    f32 r;
    r = func_8001870C(ABS(func_8019DA50()) * D_800E6A10[*D_8004A7C4],
                      (D_800E2790[0] + 20.0f) - (D_800E2790[*D_8004A7C4] + 40.0f));
    if (ABS(r) > 2.1991149187088013) {
        r = (D_800E6A10[*D_8004A7C4] == 1.0f) ? 2.1991149187088013 : -2.1991149187088013;
    } else if (ABS(r) < 0.942477822303772) {
        r = (D_800E6A10[*D_8004A7C4] == 1.0f) ? 0.942477822303772 : -0.942477822303772;
    }
    return r;
}
