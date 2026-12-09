#include "common.h"

void func_800B31B4(void);
void func_800B6144(s32);
void func_800B62AC(void);
extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern f32 D_800E41D0[];
extern f32 D_800E6A10[];
extern f32 D_800D685C;
extern f32 D_800D6860;

void func_800B67A8(s32 arg0) {
    f32 m;
    func_800B62AC();
    func_800B6144(arg0);
    m = D_800D685C;
    D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4] + D_800E6A10[*D_8004A7C4] * D_800D6860;
    while (D_800E41D0[*D_8004A7C4] >= m) {
        D_800E41D0[*D_8004A7C4] -= m;
    }
    while (D_800E41D0[*D_8004A7C4] < 0.0f) {
        D_800E41D0[*D_8004A7C4] += m;
    }
    func_800B31B4();
}
