#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];
extern f32 D_800E3050[], D_800E3210[], D_800E33D0[];
void func_800B5C28(s32);
void func_800B5FBC(s32);

void func_800B63C0(s32 arg0) {
    func_800B5C28(arg0);
    D_800E25D0[*D_8004A7C4] += D_800E3050[*D_8004A7C4];
    D_800E2790[*D_8004A7C4] += D_800E3210[*D_8004A7C4];
    D_800E2950[*D_8004A7C4] += D_800E33D0[*D_8004A7C4];
    func_800B5FBC(arg0);
}
