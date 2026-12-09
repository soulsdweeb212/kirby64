#include "common.h"

extern f32 D_80128AD8, D_80128ADC;
extern f32 D_8012BD00[];
extern void func_80104FB8(void);
extern s32 func_80103EA0(f32 *, f32 *, f32 *, s32, f32 *, f32 **, s32, s32);
s32 func_8010D668(f32 *arg0, f32 arg1) {
    f32 d[3];
    f32 c[3];
    f32 b[3];
    f32 a[3];
    f32 *sp3C;
    s32 t0;
    f32 fv0;
    func_80104FB8();
    c[0] = arg0[1];
    c[1] = arg0[6] + arg0[2];
    c[2] = arg0[3];
    b[0] = c[0];
    b[1] = c[1] - arg1;
    b[2] = c[2];
    a[0] = 0.0f;
    a[2] = 0.0f;
    a[1] = -1.0f;
    if (func_80103EA0(c, b, a, 0, d, NULL, 0, 0) != 0) {
        arg0[2] = (d[1] - arg0[6]) + D_80128AD8;
        return 1;
    }
    c[0] = D_8012BD00[1] + arg0[1];
    t0 = 0;
    c[2] = D_8012BD00[2] + arg0[3];
    b[0] = c[0];
    b[2] = c[2];
    if (func_80103EA0(c, b, a, 0, NULL, &sp3C, 0, 0) != 0) {
        t0 = 1;
    } else {
        c[0] = D_8012BD00[3] + arg0[1];
        c[2] = D_8012BD00[4] + arg0[3];
        b[0] = c[0];
        b[2] = c[2];
        if (func_80103EA0(c, b, a, 0, NULL, &sp3C, 0, 0) != 0) {
            t0 = 1;
        }
    }
    if (t0 != 0) {
        fv0 = -((sp3C[0] * arg0[1]) + (sp3C[2] * arg0[3]) + sp3C[3]) / sp3C[1];
        if ((b[1] <= fv0) && (fv0 <= c[1])) {
            arg0[2] = (fv0 - arg0[6]) + D_80128ADC;
            return 1;
        }
    }
    return 0;
}
