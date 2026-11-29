#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E17D0[], D_800E41D0[], D_800E9020[];
extern const f32 D_800D68C0;
void func_800B62AC(void);

void func_800B7CA0(void) {
    f32 m;
    func_800B62AC();
    m = D_800D68C0;
    D_800E41D0[*D_8004A7C4] = D_800E9020[*D_8004A7C4] + D_800E17D0[*D_8004A7C4];
    while (D_800E41D0[*D_8004A7C4] >= m) {
        D_800E41D0[*D_8004A7C4] -= m;
    }
    while (D_800E41D0[*D_8004A7C4] < 0.0f) {
        D_800E41D0[*D_8004A7C4] += m;
    }
}
