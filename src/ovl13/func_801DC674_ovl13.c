#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800E76C0[], D_800E7730[], D_800E7880[];
extern s16 D_800E77A0[];
extern f32 D_800E25D0[], D_800E2B10[], D_800E2790[], D_800E2CD0[], D_800E2950[], D_800E2E90[];
extern s32 D_800E8E60[], D_800EC2E0[];
extern s32 func_800AEC08(s32, s32, s32);
extern void D_801E2FC4(void);
extern void func_800A4270(void *, s32);
extern void func_800B1900(u16);

s32 func_801DC674_ovl13(s32 arg0, s32 arg1) {
    s32 idx = func_800AEC08(0x1A, 0x1E, 0x50);
    if (idx >= 0x3C || idx == -1) {
        func_800A4270(&D_801E2FC4, idx);
        func_800B1900(idx);
        return -1;
    }
    D_800E76C0[idx] = 0xFF;
    D_800E7730[idx] = 4;
    D_800E77A0[idx] = 0x2B;
    D_800E7880[idx] = arg0;
    if (arg0 == 0) {
        switch (arg1) {
        case 0: D_800E25D0[idx] = D_800E2B10[idx] = -320.0f; break;
        case 1: D_800E25D0[idx] = D_800E2B10[idx] = -160.0f; break;
        case 2: D_800E25D0[idx] = D_800E2B10[idx] = 0.0f; break;
        case 3: D_800E25D0[idx] = D_800E2B10[idx] = 160.0f; break;
        case 4: D_800E25D0[idx] = D_800E2B10[idx] = 320.0f; break;
        }
    } else {
        switch (arg1) {
        case 0: D_800E25D0[idx] = D_800E2B10[idx] = -240.0f; break;
        case 1: D_800E25D0[idx] = D_800E2B10[idx] = -80.0f; break;
        case 2: D_800E25D0[idx] = D_800E2B10[idx] = 80.0f; break;
        case 3: D_800E25D0[idx] = D_800E2B10[idx] = 240.0f; break;
        }
    }
    D_800E2790[idx] = D_800E2CD0[idx] = D_800E2790[*D_8004A7C4];
    D_800E2950[idx] = D_800E2E90[idx] = D_800E2950[*D_8004A7C4];
    D_800E8E60[idx] = 1;
    D_800EC2E0[idx] = arg1;
    return idx;
}
