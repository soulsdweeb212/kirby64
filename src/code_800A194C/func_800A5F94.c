#include "common.h"

extern f32 func_800A5B64(f32);
extern f32 func_800A5BDC(f32);
extern f32 D_800E4010[], D_800E41D0[], D_800E4390[], D_800E4550[], D_800E4710[], D_800E48D0[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];

void func_800A5F94(s32 arg0, f32 out[4][3]) {
    f32 s0, s1, s2, c2, c1, c0;
    s0 = func_800A5B64(D_800E4010[arg0]);
    c0 = func_800A5BDC(D_800E4010[arg0]);
    s1 = func_800A5B64(D_800E41D0[arg0]);
    c1 = func_800A5BDC(D_800E41D0[arg0]);
    s2 = func_800A5B64(D_800E4390[arg0]);
    c2 = func_800A5BDC(D_800E4390[arg0]);
    out[0][0] = c1 * c2;
    out[0][1] = c1 * s2;
    out[0][2] = -s1;
    out[1][0] = s0 * s1 * c2 - c0 * s2;
    out[1][1] = s0 * s1 * s2 + c0 * c2;
    out[1][2] = s0 * c1;
    out[2][0] = c0 * s1 * c2 + s0 * s2;
    out[2][1] = c0 * s1 * s2 - s0 * c2;
    out[2][2] = c0 * c1;
    if (D_800E4550[arg0] != 1.0f) {
        out[0][0] *= D_800E4550[arg0];
        out[0][1] *= D_800E4550[arg0];
        out[0][2] *= D_800E4550[arg0];
    }
    if (D_800E4710[arg0] != 1.0f) {
        out[1][0] *= D_800E4710[arg0];
        out[1][1] *= D_800E4710[arg0];
        out[1][2] *= D_800E4710[arg0];
    }
    if (D_800E48D0[arg0] != 1.0f) {
        out[2][0] *= D_800E48D0[arg0];
        out[2][1] *= D_800E48D0[arg0];
        out[2][2] *= D_800E48D0[arg0];
    }
    out[3][0] = D_800E25D0[arg0];
    out[3][1] = D_800E2790[arg0];
    out[3][2] = D_800E2950[arg0];
}
