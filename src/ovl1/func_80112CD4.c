#include "common.h"

extern f32 func_8002D6E0(f32);
extern f32 func_80035810(f32);
extern f32 D_800E4010[], D_800E41D0[], D_800E4390[], D_800E4550[], D_800E4710[], D_800E48D0[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];

void func_80112CD4(s32 arg0, f32 *out) {
    f32 s0, s1, s2, c2, c1, c0, k0, k1, k2, t;
    s0 = func_8002D6E0(D_800E4010[arg0]);
    c0 = func_80035810(D_800E4010[arg0]);
    s1 = func_8002D6E0(D_800E41D0[arg0]);
    c1 = func_80035810(D_800E41D0[arg0]);
    s2 = func_8002D6E0(D_800E4390[arg0]);
    c2 = func_80035810(D_800E4390[arg0]);
    k0 = D_800E4550[arg0];
    k1 = D_800E4710[arg0];
    k2 = D_800E48D0[arg0];
    out[0] = c1 * c2 * k0;
    out[1] = c1 * s2 * k0;
    out[2] = -s1 * k0;
    t = s0 * s1;
    out[4] = (t * c2 - c0 * s2) * k1;
    out[5] = (t * s2 + c0 * c2) * k1;
    out[6] = s0 * c1 * k1;
    t = c0 * s1;
    out[8] = (t * c2 + s0 * s2) * k2;
    out[9] = (t * s2 - s0 * c2) * k2;
    out[10] = c0 * c1 * k2;
    out[12] = D_800E25D0[arg0];
    out[13] = D_800E2790[arg0];
    out[14] = D_800E2950[arg0];
    out[3] = 0.0f;
    out[7] = 0.0f;
    out[11] = 0.0f;
    out[15] = 1.0f;
}
