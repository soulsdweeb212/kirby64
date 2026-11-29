#include "common.h"

typedef struct { s32 unk0; s32 unk4; s32 unk8; f32 unkC; f32 unk10; } Sub801A33B0;
typedef struct { s32 unk0; f32 x; f32 y; f32 z; Sub801A33B0 sub; f32 unk24; } S801A33B0;
extern s32 *D_8004A7C4;
extern f32 D_800E17D0[], D_800E25D0[], D_800E2790[], D_800E2950[], D_800E6A10[];
extern s32 D_800E8920[];
extern S801A33B0 D_801CE6D0;
extern u8 D_8012BCA0[];
void func_800F8728(s32, f32, f32);
void func_80105238(void *, void *);
s32 func_80109F60(void *);
s32 func_8010B238(void *);

void func_801A33B0(Sub801A33B0 *arg0) {
    f32 dx;
    f32 dz;
    D_801CE6D0.x = D_800E25D0[*D_8004A7C4];
    D_801CE6D0.y = D_800E2790[*D_8004A7C4];
    D_801CE6D0.z = D_800E2950[*D_8004A7C4];
    D_801CE6D0.sub = *arg0;
    if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        D_801CE6D0.sub.unkC = arg0->unkC;
    } else {
        D_801CE6D0.sub.unkC = arg0->unk10;
    }
    if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        D_801CE6D0.sub.unk10 = arg0->unk10;
    } else {
        D_801CE6D0.sub.unk10 = arg0->unkC;
    }
    D_801CE6D0.unk24 = D_800E17D0[*D_8004A7C4];
    if (D_800E8920[*D_8004A7C4] == 0) {
        D_800E8920[*D_8004A7C4] = func_80109F60(&D_801CE6D0);
    } else {
        D_800E8920[*D_8004A7C4] = func_8010B238(&D_801CE6D0);
    }
    dx = D_801CE6D0.x - D_800E25D0[*D_8004A7C4];
    dz = D_801CE6D0.z - D_800E2950[*D_8004A7C4];
    if (dx != 0.0f || dz != 0.0f) {
        func_800F8728(*D_8004A7C4, dx, dz);
        D_800E25D0[*D_8004A7C4] = D_801CE6D0.x;
        D_800E2950[*D_8004A7C4] = D_801CE6D0.z;
    }
    D_800E2790[*D_8004A7C4] = D_801CE6D0.y;
    func_80105238(&D_801CE6D0, D_8012BCA0);
}
