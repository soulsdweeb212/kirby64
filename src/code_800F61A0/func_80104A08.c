#include "common.h"

extern f32 func_8012BB68[];
void func_80101920(s32, f32 *);

void func_80101E14(s32 arg0, f32 *arg1) {
    f32 v[3];
    v[0] = -arg1[0];
    v[1] = -arg1[1];
    v[2] = -arg1[2];
    func_80101920(arg0, v);
}

typedef struct { f32 x, y, z; } F3;
typedef struct { u8 pad[0x2C]; F3 *n; } Ctx;

s32 func_80102364(F3 *arg0, s32 arg1) {
    f32 y = arg0->y;
    f32 a = (y < 0.0f) ? -y : y;
    F3 *n;
    if (a <= 0.5f) {
        return 0;
    }
    n = (*(Ctx **)&((u8 *)func_8012BB68)[0x190])->n;
    if (n == NULL) {
        return 1;
    }
    if (n->y * y > 0.0f) {
        if (arg1 == 0) return 1;
        return 0;
    }
    if (arg1 != 0) return 1;
    return 0;
}

s32 func_801024E8(F3 *arg0, s32 arg1) {
    F3 *n = (*(Ctx **)&((u8 *)func_8012BB68)[0x190])->n;
    if (n == NULL) {
        return 1;
    }
    if (n->x * arg0->x + n->y * arg0->y + n->z * arg0->z > 0.0f) {
        if (arg1 == 0) return 1;
        return 0;
    }
    if (arg1 != 0) return 1;
    return 0;
}

void func_80103D80(s32, s32, s32, s32);
void func_801021FC(void);
typedef struct { s32 a, b, c; } V3;
typedef struct {
    s32 pad0[2];
    V3 v20; V3 v2c; s32 pad38[3];
    s32 p44; s32 p48; s32 p4c; s32 p50; s32 p54; void *p58; void *p5c; u16 h60; u16 h62; s32 tail;
} L;

void func_80104A08(V3 *arg0, V3 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    L l;
    *(L **)&((u8 *)func_8012BB68)[0x190] = &l;
    l.v20 = *arg0;
    l.v2c = *arg1;
    l.p44 = 0;
    l.p5c = func_80102364;
    l.p58 = func_801021FC;
    l.p4c = 0;
    l.p50 = 0;
    l.p54 = 0;
    func_80103D80(0, arg2, arg3, arg4);
}
