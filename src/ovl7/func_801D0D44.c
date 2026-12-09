#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E41D0[], D_800E17D0[], D_800E25D0[], D_800E2790[];
extern s32 D_800E2950[];
extern const f32 D_801DB060;
void func_801D0C60(void);
void func_800B3234(f32, f32, s32);

void func_801D0D44(void) {
    func_801D0C60();
    while (D_800E41D0[*D_8004A7C4] >= D_801DB060) {
        D_800E41D0[*D_8004A7C4] -= D_801DB060;
    }
    while (D_800E41D0[*D_8004A7C4] < 0.0f) {
        D_800E41D0[*D_8004A7C4] += D_801DB060;
    }
    D_800E17D0[*D_8004A7C4] = D_800E41D0[*D_8004A7C4];
    func_800B3234(D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
}
