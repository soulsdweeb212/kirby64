#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
f32 func_8019B144(void);

#define ABSF(x) ((x) < 0 ? -(x) : (x))

void func_801DF798_ovl10(void) {
    f32 d;

    d = func_8019B144() - D_800E2790[*D_8004A7C4];
    if (ABSF(d) > 40.0f) {
        if (d < 0.0f) {
            D_800E3210[*D_8004A7C4] = 0.0f;
            D_800E3750[*D_8004A7C4] = -0.25f;
        } else {
            D_800E3210[*D_8004A7C4] = -3.0f;
            D_800E3750[*D_8004A7C4] = 0.5f;
            D_800E3C90[*D_8004A7C4] = 12.0f;
        }
    }
}
