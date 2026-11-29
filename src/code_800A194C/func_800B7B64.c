#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E41D0[], D_800E17D0[], D_800E9020[], D_800E6A10[];
extern s32 D_800E9AA0[];
extern f32 D_800D68B8;
extern f32 D_800D68BC;
void func_800B62AC(void);
void func_800B6144(s32);
void func_800B31B4(void);

void func_800B7B64(s32 arg0) {
    f32 m;

    func_800B62AC();
    func_800B6144(arg0);
    D_800E41D0[*D_8004A7C4] = D_800E9020[*D_8004A7C4] + D_800E17D0[*D_8004A7C4];
    if (D_800E9AA0[*D_8004A7C4] == 0) {
        D_800E41D0[*D_8004A7C4] += D_800E6A10[*D_8004A7C4] * D_800D68B8;
    }
    m = D_800D68BC;
    while (D_800E41D0[*D_8004A7C4] >= m) {
        D_800E41D0[*D_8004A7C4] -= m;
    }
    while (D_800E41D0[*D_8004A7C4] < 0.0f) {
        D_800E41D0[*D_8004A7C4] += m;
    }
    func_800B31B4();
}
