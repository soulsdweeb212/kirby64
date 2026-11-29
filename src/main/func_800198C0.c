#include "common.h"

f32 sqrtf(f32);

#define ABSF(x) ((x) < 0.0f ? -(x) : (x))

f32 func_800198C0(f32 *a, f32 *b, f32 *c, f32 *p) {
    f32 e1z, e1y, e1x;
    f32 e2z, e2y, e2x;
    f32 nx, ny, nz;
    f32 d;
    f32 dist;

    e1x = b[0] - a[0];
    e1y = b[1] - a[1];
    e1z = b[2] - a[2];
    e2x = c[0] - a[0];
    e2y = c[1] - a[1];
    e2z = c[2] - a[2];
    nx = e1y * e2z - e1z * e2y;
    ny = e1z * e2x - e1x * e2z;
    nz = e1x * e2y - e1y * e2x;
    d = -(nz * a[2] + (ny * a[1] + a[0] * nx));
    dist = ABSF(nz * p[2] + (ny * p[1] + p[0] * nx) + d);
    return dist / sqrtf(nx * nx + ny * ny + nz * nz);
}
