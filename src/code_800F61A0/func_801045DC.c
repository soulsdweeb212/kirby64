#include "common.h"

extern f32 func_8012BB68[];
void func_80103B58(s32, s32, s32, s32, s32);
void func_801024E8(void);
void func_8010203C(void);
typedef struct { s32 a, b, c; } V3;
typedef struct {
    s32 pad0[2];
    V3 v20; V3 v2c; s32 pad38[3];
    s32 p44; s32 p48; s32 p4c; s32 p50; s32 p54; void *p58; void *p5c; u16 h60; u16 h62; u16 h64; u16 h66;
} L2;

void func_801045DC(V3 *arg0, V3 *arg1, u16 arg2, u16 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    L2 l;
    *(L2 **)&((u8 *)func_8012BB68)[0x190] = &l;
    l.v20 = *arg0;
    l.v2c = *arg1;
    l.p44 = 0;
    l.p5c = func_801024E8;
    l.p58 = func_8010203C;
    l.p4c = 0;
    l.p50 = 0;
    l.p54 = 0;
    l.h62 = arg2;
    l.h64 = arg3;
    func_80103B58(arg4, arg5, arg6, arg7, arg8);
}
