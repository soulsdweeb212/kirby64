#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D68B4;
extern f32 D_800E17D0[], D_800E41D0[], D_800E4C50[];
extern f32 D_800E5510[], D_800E56D0[], D_800E5890[], D_800E5C10[], D_800E9020[];
void func_800B62AC(void);
void func_800B6144(s32);
void func_800B31B4(void);

void func_800B79F4(s32 arg0) {
    f32 range;
    D_800E5890[*D_8004A7C4] = 0.0f;
    D_800E5510[*D_8004A7C4] = D_800E56D0[*D_8004A7C4] = D_800E5C10[*D_8004A7C4] = D_800E5890[*D_8004A7C4];
    func_800B62AC();
    func_800B6144(arg0);
    range = D_800D68B4;
    D_800E41D0[*D_8004A7C4] = D_800E9020[*D_8004A7C4] + D_800E17D0[*D_8004A7C4] + D_800E4C50[*D_8004A7C4];
    while (D_800E41D0[*D_8004A7C4] >= range) {
        D_800E41D0[*D_8004A7C4] -= range;
    }
    while (D_800E41D0[*D_8004A7C4] < 0.0f) {
        D_800E41D0[*D_8004A7C4] += range;
    }
    func_800B31B4();
}
