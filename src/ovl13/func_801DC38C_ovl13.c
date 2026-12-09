#include "common.h"

typedef struct { s32 a; f32 b; } L;
extern s32 *D_8004A7C4;
extern u8 D_800E76C0[], D_800E7730[], D_800E7880[];
extern s16 D_800E77A0[];
extern f32 D_800E25D0[], D_800E2B10[], D_800E2790[], D_800E2CD0[], D_800E2950[], D_800E2E90[], D_800E6BD0[], D_800E6D90[];
extern s32 D_800E8E60[], D_800EC2E0[], D_800E5F90[], D_800E6150[];
extern s32 func_800AEC08(s32, s32, s32);
extern char D_801E2FA0[];
extern void func_800A4270(void *, s32);
extern void func_800B1900(u16);
extern s32 func_800F9888(L *, f32);
extern void func_800A7678(s32);

s32 func_801DC38C_ovl13(s32 arg0) {
    s32 idx;
    L loc;

    idx = func_800AEC08(0x17, 0x1E, 0x50);
    if (idx >= 0x3C || idx == -1) {
        func_800A4270(D_801E2FA0, idx);
        func_800B1900(idx);
        return -1;
    }
    D_800E76C0[idx] = 0xFF;
    D_800E7730[idx] = 0;
    D_800E77A0[idx] = 0x3C;
    D_800E7880[idx] = 1;
    switch (arg0) {
        case 0:
            D_800E25D0[idx] = D_800E2B10[idx] = -320.0f;
            break;
        case 1:
            D_800E25D0[idx] = D_800E2B10[idx] = -160.0f;
            break;
        case 2:
            D_800E25D0[idx] = D_800E2B10[idx] = 0.0f;
            break;
        case 3:
            D_800E25D0[idx] = D_800E2B10[idx] = 160.0f;
            break;
        case 4:
            D_800E25D0[idx] = D_800E2B10[idx] = 320.0f;
            break;
        default:
            while (TRUE) {
            }
    }
    D_800E2790[idx] = D_800E2CD0[idx] = 0;
    D_800E2950[idx] = D_800E2E90[idx] = 0;
    D_800E8E60[*D_8004A7C4] = 0;
    loc.a = D_800E5F90[*D_8004A7C4];
    loc.b = D_800E6BD0[*D_8004A7C4];
    if (func_800F9888(&loc, D_800E25D0[idx]) == 0) {
        D_800E5F90[idx] = D_800E6150[idx] = loc.a;
        D_800E6BD0[idx] = D_800E6D90[idx] = loc.b;
    } else {
        D_800E5F90[idx] = D_800E5F90[*D_8004A7C4];
        D_800E6BD0[idx] = D_800E6BD0[*D_8004A7C4];
    }
    D_800EC2E0[idx] = arg0;
    func_800A7678(0x191);
    return idx;
}
