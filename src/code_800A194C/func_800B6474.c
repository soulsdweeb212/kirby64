#include "common.h"

void func_800B3234(f32, f32, f32);
void func_800B62AC(s32);
void func_800B6144(s32);
extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E41D0[];
extern f32 D_800E9020[];
extern f32 D_800D684C;

void func_800B6474(s32 arg0) {
    f32 m;
    func_800B62AC(arg0);
    func_800B6144(arg0);
    m = D_800D684C;
    D_800E41D0[*D_8004A7C4] = D_800E9020[*D_8004A7C4] + D_800E17D0[*D_8004A7C4];
    while (D_800E41D0[*D_8004A7C4] >= m) {
        D_800E41D0[*D_8004A7C4] -= m;
    }
    while (D_800E41D0[*D_8004A7C4] < 0.0f) {
        D_800E41D0[*D_8004A7C4] += m;
    }
    func_800B3234(D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
}
