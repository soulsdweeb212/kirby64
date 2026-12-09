#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DDFD0[], D_800DE510[], D_800E7CE0[], D_800EA520[];
extern f32 D_800D6E5C, D_800E7B20[], D_800EC660[];
extern u8 D_801DB3B0[], D_801E2EC8[];
extern void func_800A447C(s32, s32, void *);
extern void func_800A7678(s32);
extern void func_800B1EC8(s32, void *);
extern void func_800BC11C(f32);
extern void func_801DE548_ovl13(s32, s32);
extern void D_801DE548(s32, f32);

void func_801DB460_ovl13(s32 arg0) {
    s32 a;

    D_800EA520[*D_8004A7C4]--;
    if (D_800EA520[*D_8004A7C4] <= 0) {
        D_800EA520[*D_8004A7C4] = 0x23;
        func_800A7678(0x18D);
    }
    if (0.0f != D_800EC660[*D_8004A7C4]) {
        D_800E7B20[*D_8004A7C4] -= D_800EC660[*D_8004A7C4];
        D_800EC660[*D_8004A7C4] = 0.0f;
        D_800E7CE0[*D_8004A7C4] = 0x2D;
        if (D_800D6E5C != 0.0f) {
            func_800BC11C(D_800E7B20[*D_8004A7C4]);
        }
        func_800A7678(0x189);
    }
    a = D_800E7CE0[*D_8004A7C4];
    if (a != 0) {
        if (a % 4 < 2 || (f32)a <= 1.0f) {
            D_801DE548(arg0, 0);
        } else {
            func_801DE548_ovl13(arg0, 0x3F800000);
        }
    }
    if (D_800E7B20[*D_8004A7C4] <= 0.0f) {
        D_800DDC50[*D_8004A7C4] = 6;
        func_800B1EC8(D_800DE510[*D_8004A7C4], D_801DB3B0);
    } else {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 7, D_801E2EC8);
    }
}
