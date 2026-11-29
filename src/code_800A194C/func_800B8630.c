#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E41D0[];
extern const f32 D_800D68D4;
void func_800B62AC(void);
void func_800B6144(s32);
void func_800B31B4(void);

void func_800B8630(s32 arg0) {
    func_800B62AC();
    func_800B6144(arg0);
    while (D_800E41D0[*D_8004A7C4] >= D_800D68D4) {
        D_800E41D0[*D_8004A7C4] -= D_800D68D4;
    }
    while (D_800E41D0[*D_8004A7C4] < 0.0f) {
        D_800E41D0[*D_8004A7C4] += D_800D68D4;
    }
    func_800B31B4();
}
