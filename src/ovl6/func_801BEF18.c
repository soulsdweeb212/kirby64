#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
extern f32 D_800E2790[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];

void func_8019B424(s32);
f32 func_8019DA50();
extern f32 D_801CE5D4;
extern f32 D_801CE5D8;

void func_801BEF18(void) {
    f32 pad;
    f32 dist;
    f32 temp;
    f32 absdist;
    f32 temp2;

    func_8019B424(D_800DE350[*D_8004A7C4]);
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 2.5f;
    dist = (D_800E2790[0] + 20.0f) - D_800E2790[*D_8004A7C4];
    if (dist > 0) {
        D_800E3750[*D_8004A7C4] = 2.5f;
    } else {
        D_800E3750[*D_8004A7C4] = -2.5f;
    }
    temp = func_8019DA50();
    if (temp < 37.5f) {
        temp = temp * D_801CE5D4;
        if (temp < 0.0f) {
            D_800E6850[*D_8004A7C4] = -temp;
        } else {
            D_800E6850[*D_8004A7C4] = temp;
        }
    } else {
        D_800E6850[*D_8004A7C4] = 25.0f;
    }
    absdist = (dist < 0.0f) ? -dist : dist;
    if (absdist < 37.5f) {
        temp2 = dist * D_801CE5D8;
        if (temp2 < 0.0f) {
            D_800E3C90[*D_8004A7C4] = -temp2;
        } else {
            D_800E3C90[*D_8004A7C4] = temp2;
        }
    } else {
        D_800E3C90[*D_8004A7C4] = 25.0f;
    }
}
