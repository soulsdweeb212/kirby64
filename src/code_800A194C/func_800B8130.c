#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E2090[];
extern f32 D_800E2250[];
extern f32 D_800E2410[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
void func_800B5C28(void);

void func_800B8130(void) {
    func_800B5C28();
    D_800E25D0[*D_8004A7C4] += D_800E2090[*D_8004A7C4] + D_800E3050[*D_8004A7C4];
    D_800E2790[*D_8004A7C4] += D_800E2250[*D_8004A7C4] + D_800E3210[*D_8004A7C4];
    D_800E2950[*D_8004A7C4] += D_800E2410[*D_8004A7C4] + D_800E33D0[*D_8004A7C4];
}
