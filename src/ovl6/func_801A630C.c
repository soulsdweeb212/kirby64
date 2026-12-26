#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];

void func_801A630C(void) {
    f32 a;
    f32 b;
    f32 c;

    a = D_800E25D0[0] - D_800E25D0[*D_8004A7C4];
    a /= 10.0f;
    b = (D_800E2790[0] + 20.0f) - D_800E2790[*D_8004A7C4];
    b /= 10.0f;
    c = D_800E2950[0] - D_800E2950[*D_8004A7C4];
    c /= 10.0f;
    D_800E3050[*D_8004A7C4] = a;
    D_800E3210[*D_8004A7C4] = b;
    D_800E33D0[*D_8004A7C4] = c;
}
