#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern f32 D_80129078;
extern f32 D_8012907C;
extern f32 D_80129080;

s32 func_80121658(void) {
    if (D_800E8920[*D_8004A7C4] != 0) {
        if (D_800E3210[*D_8004A7C4] != 0.0f) {
            D_800E3750[*D_8004A7C4] = 0;
            D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
            D_800E3C90[*D_8004A7C4] = D_80129078;
            return 1;
        }
    } else if (D_800E8AE0[*D_8004A7C4] & 6) {
        if (D_800E3C90[*D_8004A7C4] != 1.0f) {
            D_800E3750[*D_8004A7C4] = D_8012907C;
            D_800E3C90[*D_8004A7C4] = 1.0f;
        }
    } else {
        if (D_800E3C90[*D_8004A7C4] != 16.0f) {
            D_800E3750[*D_8004A7C4] = D_80129080;
            D_800E3C90[*D_8004A7C4] = 16.0f;
        }
    }
    return 0;
}
