#include "common.h"

extern s32 D_80188894;
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];
void func_800A9864(s32, s32, s32);
void func_8000B6BC(s32);

s32 filler_801783B8a(s32 a, s32 b) {
    return a + b + 1;
}

s32 filler_801783B8b(s32 a, s32 b) {
    return a + b + 1;
}

void func_801783B8(s32 a0) {
    func_800A9864(D_80188894, 0x1869F, 0x10);
    D_800E25D0[*D_8004A7C4] = 0.0f;
    D_800E2790[*D_8004A7C4] = 0.0f;
    D_800E2950[*D_8004A7C4] = 0.0f;
    while (1) func_8000B6BC(1);
}
