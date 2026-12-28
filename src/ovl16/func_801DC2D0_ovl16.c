#include "common.h"

typedef struct { f32 x, y, z; } V3;
extern s32 *D_8004A7C4;
extern f32 D_800D716C;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern V3 D_801E4E60;

void func_80018CA0(V3 *);
void func_80019090(V3 *, s32, f32);

void func_801DC2D0_ovl16(void) {
    V3 v = D_801E4E60;

    func_80018CA0(&v);
    func_80019090(&v, 1, D_800EA6E0[*D_8004A7C4]);
    func_80019090(&v, 2, D_800EA8A0[*D_8004A7C4]);
    func_80019090(&v, 4, D_800EAA60[*D_8004A7C4]);
    D_800E25D0[*D_8004A7C4] = -v.x * D_800D716C;
    D_800E2790[*D_8004A7C4] = -v.y * D_800D716C;
    D_800E2950[*D_8004A7C4] = -v.z * D_800D716C;
}
