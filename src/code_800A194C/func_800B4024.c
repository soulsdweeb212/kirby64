#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
#define NONE 65535.0f

void func_800B4024(void) {
    D_800E3050[*D_8004A7C4] += D_800E3590[*D_8004A7C4];
    D_800E3210[*D_8004A7C4] += D_800E3750[*D_8004A7C4];
    D_800E33D0[*D_8004A7C4] += D_800E3910[*D_8004A7C4];
    if (NONE != D_800E3AD0[*D_8004A7C4]) {
        if (D_800E3050[*D_8004A7C4] > 0.0f) {
            if (D_800E3050[*D_8004A7C4] > D_800E3AD0[*D_8004A7C4]) {
                D_800E3050[*D_8004A7C4] = D_800E3AD0[*D_8004A7C4];
            }
        } else if (D_800E3050[*D_8004A7C4] < -D_800E3AD0[*D_8004A7C4]) {
            D_800E3050[*D_8004A7C4] = -D_800E3AD0[*D_8004A7C4];
        }
    }
    if (NONE != D_800E3C90[*D_8004A7C4]) {
        if (D_800E3210[*D_8004A7C4] > 0.0f) {
            if (D_800E3210[*D_8004A7C4] > D_800E3C90[*D_8004A7C4]) {
                D_800E3210[*D_8004A7C4] = D_800E3C90[*D_8004A7C4];
            }
        } else if (D_800E3210[*D_8004A7C4] < -D_800E3C90[*D_8004A7C4]) {
            D_800E3210[*D_8004A7C4] = -D_800E3C90[*D_8004A7C4];
        }
    }
    if (NONE != D_800E3E50[*D_8004A7C4]) {
        if (D_800E33D0[*D_8004A7C4] > 0.0f) {
            if (D_800E33D0[*D_8004A7C4] > D_800E3E50[*D_8004A7C4]) {
                D_800E33D0[*D_8004A7C4] = D_800E3E50[*D_8004A7C4];
            }
        } else if (D_800E33D0[*D_8004A7C4] < -D_800E3E50[*D_8004A7C4]) {
            D_800E33D0[*D_8004A7C4] = -D_800E3E50[*D_8004A7C4];
        }
    }
}
