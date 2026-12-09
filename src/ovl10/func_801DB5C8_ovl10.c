#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E41D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
typedef struct { f32 x, y, z; } V3;
void func_80019090(V3 *, s32, s32);
void func_800F89C0(V3 *, V3 *);

void func_801DB5C8_ovl10(void) {
    V3 a;
    V3 b;
    a.y = 0.0f;
    a.x = 0.0f;
    a.z = 2.0f;
    func_80019090(&a, 2, D_800E41D0[*D_8004A7C4]);
    b.x = D_800E25D0[0] - D_800E25D0[*D_8004A7C4];
    b.y = 0.0f;
    b.z = D_800E2950[0] - D_800E2950[*D_8004A7C4];
    func_800F89C0(&a, &b);
}
