#include "common.h"

typedef struct { f32 a, b, c, d; } Plane;
typedef struct { u8 pad[0x40]; f32 f40, f44, f48, f4c; u8 pad2[0x10]; Plane pl[2]; f32 f80; s32 i84; } T;
typedef struct { f32 unk0; f32 x, y, z, h; } Arg;
extern T *D_8012D934;

s32 func_80112498(Arg *arg0) {
    Plane *p;
    s32 i;
    f32 r;
    f32 x, y, z;
    x = arg0->x + D_8012D934->f40;
    y = arg0->y + arg0->h;
    z = arg0->z + D_8012D934->f44;
    for (i = 0; i < 2; i++) {
        p = &D_8012D934->pl[i];
        r = p->a * x + p->b * y + p->c * z + p->d;
        if (r > 0.0f) {
            D_8012D934->i84 = i;
            D_8012D934->f80 = r;
            return 1;
        }
    }
    return 0;
}
