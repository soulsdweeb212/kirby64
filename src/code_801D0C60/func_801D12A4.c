#include "common.h"

/* identical to func_800B7E44 (matched), with its names changed by decompdecomp */
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];
extern f32 D_800E41D0[], D_800E17D0[];
extern f32 D_800EB320[], D_800E2090[], D_800E2410[], D_800E2250[];
extern const f32 D_800D68C4;
void func_800B5064(void);
void func_800B3234(f32, f32, f32);
void func_800B63C0(void);
void func_800B31B4(void);

void func_800B799C(void) {
    func_800B5064();
    func_800B3234(D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
}

void func_800B7D88(void) {
    func_800B63C0();
    while (D_800E41D0[*D_8004A7C4] >= D_800D68C4) {
        D_800E41D0[*D_8004A7C4] -= D_800D68C4;
    }
    while (D_800E41D0[*D_8004A7C4] < 0.0f) {
        D_800E41D0[*D_8004A7C4] += D_800D68C4;
    }
}

void func_800B7514(void) {
    func_800B63C0();
    func_800B31B4();
    D_800E17D0[*D_8004A7C4] = D_800E41D0[*D_8004A7C4];
}

void func_801D12A4(void) {
    f32 dx = 0.0f - D_800E25D0[*D_8004A7C4];
    f32 dz = 0.0f - D_800E2950[*D_8004A7C4];
    D_800E2090[*D_8004A7C4] = D_800EB320[*D_8004A7C4] * dx;
    D_800E2410[*D_8004A7C4] = D_800EB320[*D_8004A7C4] * dz;
    D_800E2250[*D_8004A7C4] = 0;
}
