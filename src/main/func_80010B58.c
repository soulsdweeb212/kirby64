#include "common.h"

typedef struct { u8 p0[0x3C]; f32 x, y, z; } Cam;
typedef struct { u8 p0[0x3C]; Cam *cam; } CamObj;
typedef struct { u8 p0[0x1C]; f32 x, y, z; } DObj;
extern CamObj *D_8004A7C8;
extern f32 sqrtf(f32);
extern void func_80019C60(f32 (*)[4], void *);

void func_80010B58(void *arg0, DObj *obj, s32 arg2) {
    f32 m[4][4];
    f32 dx, dy, dz;
    f32 inv, h;
    Cam *cam = D_8004A7C8->cam;

    dx = obj->x - cam->x;
    dy = obj->y - cam->y;
    dz = obj->z - cam->z;
    inv = 1.0f / sqrtf(dx * dx + dy * dy + dz * dz);
    dx *= inv;
    dy *= inv;
    dz *= inv;
    h = sqrtf(dx * dx + dy * dy);
    m[0][3] = m[1][3] = m[2][3] = m[1][2] = 0.0f;
    m[3][3] = 1.0f;
    if (h != 0.0f) {
        inv = 1.0f / h;
        m[0][0] = -dx;
        m[1][0] = dy * inv;
        m[2][0] = -dx * dz * inv;
        m[0][1] = -dy;
        m[1][1] = -dx * inv;
        m[2][1] = -dy * dz * inv;
        m[0][2] = -dz;
        m[2][2] = h;
    } else {
        m[1][0] = m[2][0] = m[0][1] = m[2][1] = m[0][2] = 0.0f;
        m[0][0] = m[1][1] = m[2][2] = 1.0f;
    }
    if (arg2 != 0) {
        m[3][0] = obj->x;
        m[3][1] = obj->y;
        m[3][2] = obj->z;
    } else {
        m[3][0] = m[3][1] = m[3][2] = 0.0f;
    }
    func_80019C60(m, arg0);
}
