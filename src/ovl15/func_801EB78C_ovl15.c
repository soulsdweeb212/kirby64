#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D70CC;
extern f32 D_800E25D0[], D_800E2790[], D_800E2B10[], D_800E2CD0[], D_800E3050[], D_800E3210[];
extern s32 D_800E9C60[];
extern f32 D_800EA6E0[], D_800EA8A0[];
extern f32 D_801F00D4;
extern f32 sqrtf(f32);
extern f32 func_8002D6E0(f32);
extern f32 func_80035810(f32);
extern f32 func_8001870C(f32, f32);
extern void func_80018CA0(f32 *);
extern void func_800195D8(f32 *, f32 *);
extern void func_800A7678(s32);
extern void func_801EBD8C_ovl15(s32);

s32 func_801EB78C_ovl15(void) {
    f64 pad;
    f32 sc;
    f32 dx, dz;
    f32 a[3];
    f32 b[3];

    if (D_800E9C60[*D_8004A7C4] == 0) {
        dx = D_800E25D0[*D_8004A7C4] - D_800E25D0[D_800D70CC];
        dz = D_800E2790[*D_8004A7C4] - D_800E2790[D_800D70CC];
        if (sqrtf(dx * dx + dz * dz) < 44.0f) {
            func_800A7678(0x1B1);
            func_801EBD8C_ovl15(2);
            a[0] = D_800E25D0[*D_8004A7C4] - D_800E25D0[D_800D70CC];
            a[1] = D_800E2790[*D_8004A7C4] - D_800E2790[D_800D70CC];
            a[2] = 0.0f;
            func_80018CA0(a);
            b[0] = D_800E25D0[*D_8004A7C4] - D_800E2B10[*D_8004A7C4];
            b[1] = D_800E2790[*D_8004A7C4] - D_800E2CD0[*D_8004A7C4];
            b[2] = 0.0f;
            func_80018CA0(b);
            func_800195D8(b, a);
            D_800EA6E0[*D_8004A7C4] = func_8001870C(-b[0], b[1]);
            while (D_800EA6E0[*D_8004A7C4] > 6.2831855f) {
                D_800EA6E0[*D_8004A7C4] -= 6.2831855f;
            }
            while (D_800EA6E0[*D_8004A7C4] < D_801F00D4) {
                D_800EA6E0[*D_8004A7C4] += 6.2831855f;
            }
            sc = func_8002D6E0(D_800EA6E0[*D_8004A7C4]);
            D_800E3050[*D_8004A7C4] = -D_800EA8A0[*D_8004A7C4] * sc;
            sc = func_80035810(D_800EA6E0[*D_8004A7C4]);
            D_800E3210[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4] * sc;
            D_800E9C60[*D_8004A7C4] = 1;
            return 1;
        } else {
            return 0;
        }
    } else {
        return 0;
    }
}
