#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E2790[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern f32 D_800EADE0[];
extern f32 D_800EAFA0[];
extern f32 D_801F4B68;
extern f32 func_8000CE18(f32, f32, f32, f32, f32, f32);
extern f32 func_8002D6E0(f32);
extern f32 func_80035810(f32);
extern void func_800F98EC(s32, f32);

void func_801EA4C0(void) {
    f32 unused[2];
    f32 sp24;
    f32 angle;
    f32 ofs;

    angle = func_8000CE18(D_800EAA60[*D_8004A7C4], D_800E9720[*D_8004A7C4], 0.0f, D_800EADE0[*D_8004A7C4], 0.0f, 0.0f) + D_801F4B68;
    sp24 = func_80035810(angle) * D_800EAC20[*D_8004A7C4] * 1.25f;
    ofs = func_8002D6E0(angle) * D_800EAC20[*D_8004A7C4] * 0.25f;
    D_800E2790[*D_8004A7C4] = D_800EAFA0[*D_8004A7C4] + ofs;
    D_800E5F90[*D_8004A7C4] = D_800E98E0[*D_8004A7C4];
    D_800E6BD0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
    func_800F98EC(*D_8004A7C4, sp24);
    D_800E9720[*D_8004A7C4]++;
}
