#include "common.h"

void func_800B3234(f32, f32, f32);
void func_801DB2FC(void);
extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E41D0[];
extern f32 D_800E6A10[];
extern f32 D_801F4988;
extern f32 D_801F498C;

void func_801DB478(void) {
    f32 m;
    func_801DB2FC();
    m = D_801F4988;
    D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4] + D_800E6A10[*D_8004A7C4] * D_801F498C;
    while (D_800E41D0[*D_8004A7C4] >= m) {
        D_800E41D0[*D_8004A7C4] -= m;
    }
    while (D_800E41D0[*D_8004A7C4] < 0.0f) {
        D_800E41D0[*D_8004A7C4] += m;
    }
    func_800B3234(D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
}
