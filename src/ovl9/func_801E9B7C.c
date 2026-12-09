#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DE510[], D_800E9560[], D_800E9FE0[];
extern u32 D_800E9E20[];
extern void func_800B1EC8(s32, void *);
extern void func_801E91B0(void);
extern s32 func_80018A44(s32);
extern void func_800A7678(s32);
extern void D_801ACCA0(s32, s32, f32, f32);
extern void D_8019B424(s32);
extern void func_801E9ACC(void);

void func_801E9A10(s32 a0);

void func_801E9ACC(void);

void func_801E9B7C(s32 a0, s32 a1, f32 a2) {
    if (a1 == 0 && (s32)a2 == 1) {
        D_801ACCA0(0x1A, 0, 0.0f, 0.0f);
        func_800A7678(0x1D4);
    }
}

