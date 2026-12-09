#include "common.h"

extern s32 D_801ACC34(s32, s32);
extern s32 *D_8004A7C4;
extern s32 D_800E0D50[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E2B10[], D_800E2CD0[], D_800E2E90[];
extern s32 D_800E8E60[];
extern s32 D_800E98E0[], D_800E9AA0[], D_800E9C60[], D_800EA1A0[];
extern f32 D_800EA6E0[], D_800EA8A0[], D_800EAA60[], D_800EAC20[];

s32 func_801EBD8C_ovl15(s32 arg0) {
    s32 id = D_801ACC34(0x32, arg0);

    if (id != 0) {
        D_800E8E60[id] = 1;
        D_800E0D50[id] = *D_8004A7C4;
        D_800E25D0[id] = D_800E25D0[*D_8004A7C4];
        D_800E2790[id] = D_800E2790[*D_8004A7C4];
        D_800E2950[id] = D_800E2950[*D_8004A7C4];
        D_800E2B10[id] = D_800E2B10[*D_8004A7C4];
        D_800E2CD0[id] = D_800E2CD0[*D_8004A7C4];
        D_800E2E90[id] = D_800E2E90[*D_8004A7C4];
        D_800EA6E0[id] = D_800EA6E0[*D_8004A7C4];
        D_800EA8A0[id] = D_800EA8A0[*D_8004A7C4];
        D_800EAA60[id] = D_800EAA60[*D_8004A7C4];
        D_800EAC20[id] = D_800EAC20[*D_8004A7C4];
        D_800E98E0[id] = D_800E98E0[*D_8004A7C4];
        D_800E9AA0[id] = D_800E9AA0[*D_8004A7C4];
        D_800E9C60[id] = D_800E9C60[*D_8004A7C4];
        D_800EA1A0[id] = D_800EA1A0[*D_8004A7C4];
    }
    return id;
}
