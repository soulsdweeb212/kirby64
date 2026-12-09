#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[], D_800E7CE0[], D_800E9E20[], D_800EA520[];
extern void func_800A447C(s32, s32, void *);
extern void func_800A7678(s32);
extern void func_801A0D74(s32);
extern void func_801E2EFC(void);
extern void func_801DE548_ovl13(s32, f32);
extern void func_801DE6C8_ovl13(void);
void func_801DCEC0_ovl13(s32 arg0) {
    s32 v;
    D_800EA520[*D_8004A7C4]--;
    if (D_800EA520[*D_8004A7C4] <= 0) {
        D_800EA520[*D_8004A7C4] = 0x2D;
        func_800A7678(0x18D);
    }
    v = D_800E7CE0[*D_8004A7C4];
    if (v != 0) {
        if ((v % 4) < 2 || (f32)v <= 1) {
            func_801DE548_ovl13(arg0, 0.0f);
        } else {
            func_801DE548_ovl13(arg0, 1.0f);
        }
    }
    if (D_800E9E20[*D_8004A7C4] != 0) {
        func_801A0D74(arg0);
    }
    func_800A447C(D_800DDFD0[*D_8004A7C4], 6, func_801E2EFC);
    func_801DE6C8_ovl13();
}
