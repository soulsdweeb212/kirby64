#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6880, D_800D6884;
extern f32 D_800E17D0[], D_800E41D0[], D_800E6A10[];
extern f32 D_800E5510[], D_800E56D0[], D_800E5890[], D_800E5C10[];
void func_800B62AC(void);
void func_800B31B4(void);

void func_800B6FD8(void) {
    f32 range;
    D_800E5890[*D_8004A7C4] = 0.0f;
    D_800E5510[*D_8004A7C4] = D_800E56D0[*D_8004A7C4] = D_800E5C10[*D_8004A7C4] = D_800E5890[*D_8004A7C4];
    func_800B62AC();
    range = D_800D6880;
    D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4] + D_800E6A10[*D_8004A7C4] * D_800D6884;
    while (D_800E41D0[*D_8004A7C4] >= range) {
        D_800E41D0[*D_8004A7C4] -= range;
    }
    while (D_800E41D0[*D_8004A7C4] < 0.0f) {
        D_800E41D0[*D_8004A7C4] += range;
    }
    func_800B31B4();
}
