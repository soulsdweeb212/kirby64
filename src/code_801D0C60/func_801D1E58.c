#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800EADE0[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];
extern s32 D_800E0D50[];
void func_801D57E0(void);
void func_800B4B9C(void);
void func_800B3234(f32, f32, f32);

void func_801D57A0(void) {
    D_800EADE0[*D_8004A7C4] = -10.0f;
    func_801D57E0();
}

void func_801D1E58(void) {
    func_800B4B9C();
    D_800E2790[*D_8004A7C4] = -20.0f;
}

void func_801D19B8(s32 a) {
    D_800E25D0[*D_8004A7C4] = D_800E25D0[D_800E0D50[*D_8004A7C4]];
    D_800E2950[*D_8004A7C4] = D_800E2950[D_800E0D50[*D_8004A7C4]];
    func_800B3234(D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
}
