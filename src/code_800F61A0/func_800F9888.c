#include "common.h"

extern s32 func_800F9974(s32 *, f32 *, f32, void *);
s32 func_800F9888(s32 *arg0, f32 arg1) {
    s32 pad;
    s32 sp20;
    f32 sp1C;
    s32 r;
    sp20 = arg0[0];
    sp1C = ((f32 *)arg0)[1];
    r = func_800F9974(&sp20, &sp1C, arg1, arg0);
    if (r == 0) {
        arg0[0] = sp20;
        ((f32 *)arg0)[1] = sp1C;
    }
    return r;
}
