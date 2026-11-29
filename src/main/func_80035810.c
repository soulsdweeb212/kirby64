#include "common.h"

extern const f64 D_80041C70[];
extern const f64 D_80041C98;
extern const f64 D_80041CA0;
extern const f64 D_80041CA8;
extern const f32 D_80041CB0;
extern const f32 D_80041CC0;

#define ROUND(d) (s32)(((d) >= 0.0) ? ((d) + 0.5) : ((d) - 0.5))

f32 func_80035810(f32 x) {
    f64 dx, xsq, poly;
    f64 dn;
    s32 n;
    f64 result;
    s32 ix, xpt;
    f32 ax;

    ix = *(s32 *)&x;
    xpt = (ix >> 22);
    xpt &= 0x1FF;

    if (xpt < 0x136) {
        if (x > 0.0f) {
            ax = x;
        } else {
            ax = -x;
        }
        dx = ax;
        dn = dx * D_80041C98 + 0.5;
        n = ROUND(dn);
        dn = n;
        dn -= 0.5;
        dx -= dn * D_80041CA0;
        dx -= dn * D_80041CA8;
        xsq = dx * dx;
        poly = ((D_80041C70[4] * xsq + D_80041C70[3]) * xsq + D_80041C70[2]) * xsq + D_80041C70[1];
        result = dx + (dx * xsq) * poly;
        if ((n & 1) == 0) {
            return (f32)result;
        }
        return -(f32)result;
    }
    if (x != x) {
        return D_80041CC0;
    }
    return D_80041CB0;
}
