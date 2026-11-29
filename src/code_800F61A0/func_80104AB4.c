#include "common.h"

void func_801051DC(f32 *a) {
    f32 t2 = a[2];
    f32 t4 = a[4];
    f32 x = a[1];
    f32 z = a[3];
    f32 y = t2 + t4;
    a[15] = x;
    a[13] = x;
    a[10] = x;
    a[18] = y;
    a[17] = y;
    a[11] = y;
    a[16] = z;
    a[14] = z;
    a[12] = z;
}

extern f32 func_8012BB68[];
void func_80103D80(s32, s32, s32, s32);
void func_801024E8(void);
void func_8010221C(void);
typedef struct { s32 a, b, c; } V3;
typedef struct {
    s32 pad0[2];
    V3 v20; V3 v2c; s32 pad38[3];
    s32 p44; s32 p48; s32 p4c; s32 p50; s32 p54; void *p58; void *p5c; u16 h60; u16 h62; s32 tail;
} L;
void func_80104AB4(V3 *arg0, V3 *arg1, u16 arg2, u16 arg3, s32 arg4) {
    L l;
    *(L **)&((u8 *)func_8012BB68)[0x190] = &l;
    l.v20 = *arg0;
    l.v2c = *arg1;
    l.p44 = 0;
    l.p54 = 0;
    l.p5c = func_801024E8;
    l.p58 = func_8010221C;
    l.p4c = 0;
    l.p50 = 0;
    l.h60 = arg2;
    l.h62 = arg3;
    func_80103D80(0, 0, 0, arg4);
}

typedef struct { u8 pad[0x4C]; s32 p; s8 b[5]; u8 pad2[3]; s32 q; } B;
void func_80105180(B *a) {
    a->p = 0;
    a->b[4] = 0x14;
    a->b[0] = 0x14;
    a->b[1] = 0x14;
    a->b[3] = 0x14;
    a->b[2] = 0x14;
    a->q = *(s32 *)&((u8 *)func_8012BB68)[0x1D8];
}
