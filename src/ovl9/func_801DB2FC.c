#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
extern f32 D_800E2090[];
extern f32 D_800E2250[];
extern f32 D_800E2410[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern f32 D_800E5510[];
extern f32 D_800E56D0[];
extern f32 D_800E5890[];
extern f32 D_800E5C10[];
extern f32 D_800E64D0[];
extern void func_800B5A7C(void);
extern void func_800F8E6C(s32, f32 *);

void func_801DB2FC(void) {
    s32 *id;
    f32 *p;

    func_800B5A7C();
    id = D_8004A7C4;
    p = &D_800E64D0[*id];
    *p += D_800E5510[*id] + D_800E56D0[*id];
    func_800F8E6C(D_800DE350[*id], p);
    id = D_8004A7C4;
    p = &D_800E64D0[*id];
    *p -= D_800E5510[*id] + D_800E56D0[*id];
    D_800E25D0[*id] += D_800E2090[*id];
    D_800E2250[*id] += D_800E3210[*id] + D_800E5C10[*id] + D_800E5890[*id];
    D_800E2790[*id] = D_800E2250[*id];
    D_800E2950[*id] += D_800E2410[*id];
}
