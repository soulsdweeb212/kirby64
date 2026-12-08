#include "common.h"

typedef struct { u8 p0[0x3C]; f32 x, y, z; } Cam;
typedef struct { u8 p0[0x3C]; Cam *cam; } CamObj;
typedef struct { u8 p0[0x1C]; f32 x, y, z; } DObj;
extern CamObj *D_8004A7C8;
extern f32 sqrtf(f32);
extern void func_80019C60(f32 (*)[4], void *);

void func_8001103C(void *arg0, DObj *obj, s32 arg2) {
    f32 m[4][4];
    f32 dx, dz;
    f32 inv, h;
    Cam *cam = D_8004A7C8->cam;

    dx = obj->x - cam->x;
    dz = obj->z - cam->z;
    h = sqrtf(dx * dx + dz * dz);
    m[0][3] = m[1][3] = m[2][3] = m[1][0] = m[0][1] = m[1][2] = m[2][1] = 0.0f;
    m[1][1] = m[3][3] = 1.0f;
    if (h != 0.0f) {
        inv = 1.0f / h;
        m[0][2] = dx * inv;
        dx *= inv;
        dz *= inv;
        m[2][0] = -dx;
        m[0][0] = -dz;
        m[2][2] = -dz;
    } else {
        m[2][0] = m[0][2] = 0.0f;
        m[0][0] = m[2][2] = 1.0f;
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
