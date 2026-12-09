#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E41D0[], D_800E17D0[], D_800E9020[];
extern const f32 D_800D68B0;
void func_800B63C0(void);
void func_800B31B4(void);

void func_800B78AC(void) {
    f32 max;
    func_800B63C0();
    max = D_800D68B0;
    D_800E41D0[*D_8004A7C4] += D_800E9020[*D_8004A7C4];
    while (D_800E41D0[*D_8004A7C4] >= max) {
        D_800E41D0[*D_8004A7C4] -= max;
    }
    while (D_800E41D0[*D_8004A7C4] < 0.0f) {
        D_800E41D0[*D_8004A7C4] += max;
    }
    D_800E17D0[*D_8004A7C4] = D_800E41D0[*D_8004A7C4];
    func_800B31B4();
}
