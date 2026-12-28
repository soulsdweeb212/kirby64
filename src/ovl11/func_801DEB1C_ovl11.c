#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
extern f32 *D_800E1B50[];
extern f32 D_800E2090[];
extern f32 D_800E2250[];
extern f32 D_800E2410[];
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern f32 D_800EB320[];

void func_800F8E6C(s32);

void func_801DEB1C_ovl11(void) {
    f32 *obj;
    f32 sp30;
    f32 dx;
    f32 dz;
    f32 sp24;
    f32 sp20;
    f32 sp1C;
    f32 sp18;

    obj = D_800E1B50[*D_8004A7C4];
    D_800E5F90[*D_8004A7C4] = D_800E5F90[0];
    D_800EB320[*D_8004A7C4] = 0.75f;
    sp30 = D_800E6BD0[*D_8004A7C4];
    sp18 = D_800E25D0[*D_8004A7C4];
    sp20 = D_800E2950[*D_8004A7C4];
    func_800F8E6C(D_800DE350[*D_8004A7C4]);
    obj[0] = D_800E25D0[*D_8004A7C4];
    obj[2] = D_800E2950[*D_8004A7C4];
    dx = 0.0f - obj[0];
    dz = 0.0f - obj[2];
    D_800E2090[*D_8004A7C4] = D_800EB320[*D_8004A7C4] * dx;
    D_800E2410[*D_8004A7C4] = D_800EB320[*D_8004A7C4] * dz;
    D_800E2250[*D_8004A7C4] = 0;
    D_800E6BD0[*D_8004A7C4] = sp30;
    D_800E25D0[*D_8004A7C4] = sp18;
    D_800E2950[*D_8004A7C4] = sp20;
}
