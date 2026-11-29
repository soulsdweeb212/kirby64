#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E41D0[], D_800E17D0[];
extern const f32 D_801DB068;
void func_801D0FB0(void);
void func_800B31B4(void);

void func_801D1094(void) {
    func_801D0FB0();
    while (D_800E41D0[*D_8004A7C4] >= D_801DB068) {
        D_800E41D0[*D_8004A7C4] -= D_801DB068;
    }
    while (D_800E41D0[*D_8004A7C4] < 0.0f) {
        D_800E41D0[*D_8004A7C4] += D_801DB068;
    }
    D_800E17D0[*D_8004A7C4] = D_800E41D0[*D_8004A7C4];
    func_800B31B4();
}
