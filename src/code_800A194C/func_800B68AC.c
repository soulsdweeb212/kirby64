#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6864;
extern f32 D_800E17D0[], D_800E25D0[], D_800E2790[], D_800E2950[], D_800E41D0[];
extern f32 D_800E5510[], D_800E56D0[], D_800E5890[], D_800E5C10[], D_800E9020[];
void func_800B62AC(s32);
void func_800B6144(s32);
void func_800B3234(f32, f32, f32);

void func_800B68AC(s32 arg0) {
    f32 range;
    D_800E5890[*D_8004A7C4] = 0.0f;
    D_800E5510[*D_8004A7C4] = D_800E56D0[*D_8004A7C4] = D_800E5C10[*D_8004A7C4] = D_800E5890[*D_8004A7C4];
    func_800B62AC(arg0);
    func_800B6144(arg0);
    range = D_800D6864;
    D_800E41D0[*D_8004A7C4] = D_800E9020[*D_8004A7C4] + D_800E17D0[*D_8004A7C4];
    while (D_800E41D0[*D_8004A7C4] >= range) {
        D_800E41D0[*D_8004A7C4] -= range;
    }
    while (D_800E41D0[*D_8004A7C4] < 0.0f) {
        D_800E41D0[*D_8004A7C4] += range;
    }
    func_800B3234(D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
}
