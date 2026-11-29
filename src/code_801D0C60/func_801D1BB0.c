#include "common.h"

void func_800B31B4(void);
void func_801D1A64(void);
extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern f32 D_800E41D0[];
extern f32 D_800E6A10[];
extern f32 D_801DB078;
extern f32 D_801DB07C;

void func_801D1BB0(void) {
    f32 m;
    func_801D1A64();
    m = D_801DB078;
    D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4] + D_800E6A10[*D_8004A7C4] * D_801DB07C;
    while (D_800E41D0[*D_8004A7C4] >= m) {
        D_800E41D0[*D_8004A7C4] -= m;
    }
    while (D_800E41D0[*D_8004A7C4] < 0.0f) {
        D_800E41D0[*D_8004A7C4] += m;
    }
    func_800B31B4();
}
