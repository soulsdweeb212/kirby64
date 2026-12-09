#include "common.h"

/* identical to func_800B7ED4 (matched), with its names changed by decompdecomp */
void func_800B5A7C(void);
void func_801D12A4(void);
void func_800F8E6C(s32);
extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
extern f32 D_800E2090[];
extern f32 D_800E2410[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern f32 D_800E5510[];
extern f32 D_800E56D0[];
extern f32 D_800E64D0[];

void func_801D1A64(void) {
    func_800B5A7C();
    D_800E64D0[*D_8004A7C4] += D_800E5510[*D_8004A7C4] + D_800E56D0[*D_8004A7C4];
    func_800F8E6C(D_800DE350[*D_8004A7C4]);
    D_800E64D0[*D_8004A7C4] -= D_800E5510[*D_8004A7C4] + D_800E56D0[*D_8004A7C4];
    func_801D12A4();
    D_800E25D0[*D_8004A7C4] += D_800E2090[*D_8004A7C4];
    D_800E2790[*D_8004A7C4] += D_800E3210[*D_8004A7C4];
    D_800E2950[*D_8004A7C4] += D_800E2410[*D_8004A7C4];
}
