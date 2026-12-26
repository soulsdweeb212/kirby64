#include "common.h"

typedef struct {
    u8 unk0;
    u8 pad1[0xB];
    f32 unkC;
    u8 pad10[0x14];
    f32 unk24;
} Unk3BE8;

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern u8 D_800E7880[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern f32 D_800EB160[];
extern f32 D_800EB320[];
extern f32 D_8021CE90;

f32 func_8001870C(f32, f32);
f32 func_800F951C(s32 arg0, f32 arg1, s32 arg2, f32 arg3);
Unk3BE8 *func_800FCE50(void);
void func_801D36E0_ovl8(s32);
f32 sqrtf(f32);
void func_800B72AC(void);

void func_801D3BE8_ovl8(s32 arg0) {
    Unk3BE8 *p;
    f32 dx;
    f32 dz;

    p = func_800FCE50();
    if (p == NULL) {
        D_800E7880[*D_8004A7C4] = 0;
        func_801D36E0_ovl8(arg0);
    }
    dx = func_800F951C(D_800E5F90[*D_8004A7C4], D_800E6BD0[*D_8004A7C4], p->unk0, p->unk24);
    if (dx == D_8021CE90) {
        D_800E7880[*D_8004A7C4] = 0;
        func_801D36E0_ovl8(arg0);
    }
    D_800DEF90[*D_8004A7C4] = func_800B72AC;
    dz = p->unkC - D_800E2790[*D_8004A7C4];
    D_800EB160[*D_8004A7C4] = sqrtf(dx * dx + dz * dz);
    D_800EB320[*D_8004A7C4] = func_8001870C(dx, dz);
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E98E0[*D_8004A7C4] = D_800E5F90[*D_8004A7C4];
    D_800EA6E0[*D_8004A7C4] = D_800E6BD0[*D_8004A7C4];
    D_800EA8A0[*D_8004A7C4] = D_800E25D0[*D_8004A7C4];
    D_800EAA60[*D_8004A7C4] = D_800E2790[*D_8004A7C4];
    D_800EAC20[*D_8004A7C4] = D_800E2950[*D_8004A7C4];
    D_800DDC50[*D_8004A7C4] = 3;
}
