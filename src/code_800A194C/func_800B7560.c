#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E17D0[], D_800E41D0[], D_800E6A10[];
extern f32 D_800D6894;
extern f32 D_800D6898;
extern f32 D_800D689C;
void func_800B63C0(void);

void func_800B7560(void) {
    f32 m;
    f32 off;
    func_800B63C0();
    D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4] + (off = (D_800E6A10[*D_8004A7C4] == 1.0f) ? D_800D6894 : D_800D6898, m = D_800D689C, off);
    while (D_800E41D0[*D_8004A7C4] >= m) {
        D_800E41D0[*D_8004A7C4] -= m;
    }
    while (D_800E41D0[*D_8004A7C4] < 0.0f) {
        D_800E41D0[*D_8004A7C4] += m;
    }
}
