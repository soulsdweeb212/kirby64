#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DDFD0[], D_800E0D50[], D_800E8E60[], D_800E98E0[], D_800E9AA0[], D_800E9C60[], D_800E9E20[], D_800EA1A0[];
extern f32 D_800EA6E0[], D_800EA8A0[], D_800EAA60[], D_800EAC20[];
extern f32 D_801EFF54, D_801EFF58;
s32 func_80018A44(s32);
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_8019E0A4(s32, s32);
s32 D_801ACC34(s32, s32);
void func_801E2E44_ovl15(s32 arg0) {
    s32 v;
    D_800DDFD0[*D_8004A7C4] = 0xB;
    D_800EA6E0[*D_8004A7C4] = 0.0f;
    if (func_80018A44(2) != 0) {
        D_800EA8A0[*D_8004A7C4] = D_801EFF54;
    } else {
        D_800EA8A0[*D_8004A7C4] = D_801EFF58;
    }
    D_800EAA60[*D_8004A7C4] = 0.0f;
    D_800EAC20[*D_8004A7C4] = 1.0f;
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = D_800E98E0[*D_8004A7C4];
    while (D_800E9E20[*D_8004A7C4] < 0x14A) {
        D_800E98E0[*D_8004A7C4] = (D_800E98E0[*D_8004A7C4] + 2) % 30;
        switch (D_800E9E20[*D_8004A7C4]) {
        case 0:
        case 0x3C:
        case 0x78:
            func_8019E0A4(5, 7);
            break;
        case 0x1E:
        case 0x5A:
        case 0x96:
            v = D_801ACC34(0x32, 0);
            if (v != 0) {
                D_800E8E60[v] = 1;
                D_800E0D50[v] = *D_8004A7C4;
                D_800EA1A0[v] = D_800E9E20[*D_8004A7C4] / 60;
                func_800A7678(0x1B7);
            }
            break;
        case 0xF0:
            D_800EAC20[*D_8004A7C4] = -1.0f;
            break;
        }
        func_8000B6BC(1);
        D_800E9E20[*D_8004A7C4] += 1;
    }
    D_800E9AA0[*D_8004A7C4] = 0xA;
    D_800DDC50[*D_8004A7C4] = 0xF;
}
