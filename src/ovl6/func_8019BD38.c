#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern s32 D_800E5F90[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
f32 func_800F951C(s32 arg0, f32 arg1, s32 arg2, f32 arg3);

s32 func_8019BD38(void) {
    u8 *obj;
    s32 ret;
    f32 r;

    obj = D_800E1B50[*D_8004A7C4];
    ret = 0;
    if (*(s32 *)(obj + 0x2C) == -1) {
        return 0;
    }
    if (*(s32 *)(obj + 0x2C) == D_800E5F90[*D_8004A7C4]) {
        if (D_800E6A10[*D_8004A7C4] == 1.0f) {
            if (*(f32 *)(obj + 0x28) <= D_800E6BD0[*D_8004A7C4]) {
                ret = 1;
            }
        } else if (D_800E6BD0[*D_8004A7C4] <= *(f32 *)(obj + 0x28)) {
            ret = 1;
        }
    } else {
        r = func_800F951C(D_800E5F90[*D_8004A7C4], D_800E6BD0[*D_8004A7C4], *(s32 *)(obj + 0x2C), *(f32 *)(obj + 0x28));
        if (D_800E6A10[*D_8004A7C4] == 1.0f) {
            if (r < 0.0f) {
                ret = 1;
            }
        } else if (r >= 0.0f) {
            ret = 1;
        }
    }
    return ret;
}
