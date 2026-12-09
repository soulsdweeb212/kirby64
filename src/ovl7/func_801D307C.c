#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE510[];
extern s32 D_800E0D50[];
extern f32 D_800E2790[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern s32 D_800E83E0[];
extern f32 D_800EB320[];
extern f32 D_801DB144;
extern void func_801A0880(void);
extern void func_800B1EC8(s32, void *);
extern void func_801D4440(void);

void func_801D307C(s32 arg0) {
    f32 t;
    f32 t2;
    if (D_800E3210[*D_8004A7C4] < 0.0f) {
        if (D_800E2790[*D_8004A7C4] < D_800E2790[D_800E0D50[*D_8004A7C4]] + 180.0f) {
            D_800E3750[*D_8004A7C4] = 0.5f;
        }
        if (D_800E2790[*D_8004A7C4] < D_800E2790[D_800E0D50[*D_8004A7C4]] + 120.0f) {
            D_800E3910[*D_8004A7C4] = 0.0f;
            t = D_800E3910[*D_8004A7C4];
            D_800E3750[*D_8004A7C4] = t;
            D_800E3590[*D_8004A7C4] = t;
            D_800E33D0[*D_8004A7C4] = t;
            D_800E3210[*D_8004A7C4] = t;
            D_800E3050[*D_8004A7C4] = t;
            D_800E3E50[*D_8004A7C4] = D_801DB144;
            t2 = D_800E3E50[*D_8004A7C4];
            D_800E3C90[*D_8004A7C4] = t2;
            D_800E3AD0[*D_8004A7C4] = t2;
        }
    }
    if (D_800EB320[*D_8004A7C4] <= 0.0f) {
        func_801A0880();
        if (D_800E83E0[*D_8004A7C4] == 1) {
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801D4440);
        }
    }
}
