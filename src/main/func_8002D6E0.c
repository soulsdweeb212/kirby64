#include "common.h"

extern f64 D_80041AB0[];
extern f64 D_80041AD8;
extern f64 D_80041AE0;
extern f64 D_80041AE8;
extern f32 D_80041AF0;
extern f32 D_80041CC0;

f32 func_8002D6E0(f32 x) {
    f64 dx, xsq, poly, dn;
    s32 n;
    f64 result;
    s32 ix, xpt;

    ix = *(s32 *)&x;
    xpt = (ix >> 22);
    xpt &= 0x1FF;

    if (xpt < 0xFF) {
        dx = x;
        if (xpt >= 0xE6) {
            xsq = dx * dx;
            poly = ((D_80041AB0[4] * xsq + D_80041AB0[3]) * xsq + D_80041AB0[2]) * xsq + D_80041AB0[1];
            result = dx + dx * xsq * poly;
            return (f32)result;
        }
        return x;
    }
    if (xpt < 0x136) {
        dx = x;
        dn = dx * D_80041AD8;
        if (dn >= 0.0) {
            n = dn + 0.5;
        } else {
            n = dn - 0.5;
        }
        dn = n;
        dx -= dn * D_80041AE0;
        dx -= dn * D_80041AE8;
        xsq = dx * dx;
        poly = ((D_80041AB0[4] * xsq + D_80041AB0[3]) * xsq + D_80041AB0[2]) * xsq + D_80041AB0[1];
        result = dx + dx * xsq * poly;
        if ((n & 1) == 0) {
            return (f32)result;
        }
        return -(f32)result;
    }
    if (x != x) {
        return D_80041CC0;
    }
    return D_80041AF0;
}
