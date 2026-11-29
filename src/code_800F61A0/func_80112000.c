#include "common.h"

typedef struct { u8 p[0x20]; f32 f20; f32 f24; u8 q[0x14]; f32 pos[3]; } Cam;
typedef struct { u8 p[0x3C]; Cam *cam; } Top;
typedef struct { f32 a[3]; u8 pad1[0x14]; f32 b[3]; f32 pad2; f32 c[3]; } Row;
extern Top *D_800D799C;
extern Row *D_8012D934;
extern f32 func_80035810(f32);
extern f32 func_8002D6E0(f32);
extern f32 sqrtf(f32);

void func_80112000(void) {
    Cam *cam;
    Row *r;
    f32 *pos;
    f32 ang, s, c;
    f32 x, y, z, inv;
    s32 k;
    f32 *o;
    f32 d;
    cam = D_800D799C->cam;
    r = D_8012D934;
    ang = -((cam->f20 - 2.0f) * 0.5f * 3.1415927f / 180.0f) * cam->f24;
    s = -func_80035810(ang);
    pos = cam->pos;
    c = func_8002D6E0(ang);
    for (k = 0; ; k += 0x10) {
        x = r->a[0] * s + r->b[0] * c + r->c[0];
        y = r->a[1] * s + r->b[1] * c + r->c[1];
        z = r->a[2] * s + r->b[2] * c + r->c[2];
        inv = 1.0f / sqrtf(x * x + y * y + z * z);
        x *= inv;
        y *= inv;
        z *= inv;
        d = -(z * pos[2] + (y * pos[1] + pos[0] * x));
        o = (f32 *)((char *)D_8012D934 + k + 0x60);
        o[0] = x;
        o[1] = y;
        o[2] = z;
        o[3] = d;
        if (k == 0x10) {
            break;
        }
        ang = -ang;
        s = func_80035810(ang);
        c = -func_8002D6E0(ang);
    }
}
