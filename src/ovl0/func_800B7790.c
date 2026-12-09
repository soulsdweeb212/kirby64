#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E41D0[], D_800E17D0[], D_800E25D0[], D_800E2790[], D_800E9020[];
extern s32 D_800E2950[];
extern const f32 D_800D68AC;
void func_800B63C0(void);
void func_800B3234(f32, f32, s32);

void func_800B7790(void) {
    f32 range;

    func_800B63C0();
    range = D_800D68AC;
    D_800E41D0[*D_8004A7C4] += D_800E9020[*D_8004A7C4];
    while (D_800E41D0[*D_8004A7C4] >= range) {
        D_800E41D0[*D_8004A7C4] -= range;
    }
    while (D_800E41D0[*D_8004A7C4] < 0.0f) {
        D_800E41D0[*D_8004A7C4] += range;
    }
    D_800E17D0[*D_8004A7C4] = D_800E41D0[*D_8004A7C4];
    func_800B3234(D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
}
