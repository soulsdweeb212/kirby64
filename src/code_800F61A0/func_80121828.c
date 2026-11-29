#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern f32 D_80129084;
extern f32 D_80129088;
extern f32 D_8012908C;

s32 func_80121828(f32 arg0, f32 arg1, s32 arg2, f32 arg3) {
    if (D_800E8920[*D_8004A7C4] != 0) {
        if (D_800E3210[*D_8004A7C4] != 0.0f) {
            D_800E3750[*D_8004A7C4] = 0;
            D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
            D_800E3C90[*D_8004A7C4] = D_80129084;
            return 1;
        }
    } else if (D_800E8AE0[*D_8004A7C4] & 6) {
        if (arg3 != D_800E3C90[*D_8004A7C4]) {
            D_800E3750[*D_8004A7C4] = D_80129088;
            if (arg3 < 0.0f) {
                D_800E3C90[*D_8004A7C4] = -arg3;
            } else {
                D_800E3C90[*D_8004A7C4] = arg3;
            }
        }
    } else {
        if (arg1 != D_800E3C90[*D_8004A7C4]) {
            D_800E3750[*D_8004A7C4] = D_8012908C;
            if (arg1 < 0.0f) {
                D_800E3C90[*D_8004A7C4] = -arg1;
            } else {
                D_800E3C90[*D_8004A7C4] = arg1;
            }
        }
    }
    return 0;
}
