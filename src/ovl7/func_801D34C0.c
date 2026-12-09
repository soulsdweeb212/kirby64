#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098;
extern s32 D_800DE510[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E83E0[];
extern f32 D_800EB320[];
extern f32 D_801DB14C;
extern void func_801A0880();
extern void func_800B1EC8(s32, void *);
extern void func_801D4440();

void func_801D34C0(s32 arg0) {
    if (D_800E3210[*D_8004A7C4] < 0.0f) {
        if (D_800E2790[*D_8004A7C4] < D_800E2790[D_800D7098] + 180.0f) {
            D_800E3750[*D_8004A7C4] = 0.25f;
        }
        if (D_800E2790[*D_8004A7C4] < D_800E2790[D_800D7098] + 120.0f) {
            D_800E3750[*D_8004A7C4] = 0.0f;
            D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
            D_800E3C90[*D_8004A7C4] = D_801DB14C;
        }
    }
    if (D_800EB320[*D_8004A7C4] <= 0.0f) {
        func_801A0880();
        if (D_800E83E0[*D_8004A7C4] == 1) {
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801D4440);
        }
    }
}
