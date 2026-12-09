#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D70CC;
extern s32 D_800E9C60[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 sqrtf(f32);
extern void func_80018CA0(f32 *);
extern void func_800195D8(f32 *, f32 *);
extern f32 func_8001870C(f32, f32);
extern f32 func_8002D6E0(f32);
extern f32 func_80035810(f32);

s32 func_801EBA98_ovl15(void) {
    f32 dx;
    f32 dz;
    f32 dist;
    f32 s;
    f32 c;
    f32 v1[3];
    f32 v2[3];
    f32 angle;
    f32 dy;

    if (D_800E9C60[*D_8004A7C4] == 0) {
        dx = D_800E25D0[*D_8004A7C4] - D_800E25D0[D_800D70CC];
        dz = D_800E2790[*D_8004A7C4] - D_800E2790[D_800D70CC];
        dist = sqrtf(dx * dx + dz * dz);
        if (dist < 44.0f) {
            v1[0] = D_800E25D0[*D_8004A7C4] - D_800E25D0[D_800D70CC];
            v1[1] = D_800E2790[*D_8004A7C4] - D_800E2790[D_800D70CC];
            v1[2] = 0.0f;
            func_80018CA0(v1);
            dy = 0.0f;
            v2[0] = D_800E25D0[*D_8004A7C4] - D_800E2B10[*D_8004A7C4];
            v2[1] = D_800E2790[*D_8004A7C4] - D_800E2CD0[*D_8004A7C4];
            v2[2] = dy;
            func_80018CA0(v2);
            func_800195D8(v2, v1);
            angle = func_8001870C(-v2[0], v2[1]);
            D_800EA6E0[*D_8004A7C4] = angle;
            while (D_800EA6E0[*D_8004A7C4] > 6.2831855f) {
                D_800EA6E0[*D_8004A7C4] -= 6.2831855f;
            }
            while (D_800EA6E0[*D_8004A7C4] < (-6.2831855f)) {
                D_800EA6E0[*D_8004A7C4] += 6.2831855f;
            }
            s = func_8002D6E0(D_800EA6E0[*D_8004A7C4]);
            D_800E3050[*D_8004A7C4] = s * -D_800EA8A0[*D_8004A7C4];
            c = func_80035810(D_800EA6E0[*D_8004A7C4]);
            D_800E3210[*D_8004A7C4] = c * D_800EA8A0[*D_8004A7C4];
            D_800E9C60[*D_8004A7C4] = 1;
            return 1;
        }
        return 0;
    }
    return 0;
}
