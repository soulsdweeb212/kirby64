#include "common.h"

/* identical to func_801047F0 (matched), with its names changed by decompdecomp */
extern f32 func_8012BB68[];
void func_80103D80(s32, s32, s32, s32);
void func_80103B58(s32, s32, s32, s32, s32);
void func_80102364(void);
void func_80102324(void);
void func_80102364(void);
void func_80101F4C(void);
void func_80101E5C(void);
void func_801021FC(void);
typedef struct { s32 a, b, c; } V3;
typedef struct {
    s32 pad0[2];
    V3 v20; V3 v2c; s32 pad38[3];
    s32 p44; s32 p48; s32 p4c; s32 p50; s32 p54; void *p58; void *p5c; u16 h60; u16 h62; s32 tail;
} L;

void func_801046A0(V3 *arg0, V3 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    L l;
    *(L **)&((u8 *)func_8012BB68)[0x190] = &l;
    l.v20 = *arg0;
    l.v2c = *arg1;
    l.p44 = 0;
    l.p54 = 0;
    l.p5c = func_80102364;
    l.p58 = func_80101E5C;
    l.p4c = 0;
    l.p50 = 0;
    func_80103D80(arg2, arg3, arg4, arg5);
}

void func_8010474C(V3 *arg0, V3 *arg1) {
    L l;
    *(L **)&((u8 *)func_8012BB68)[0x190] = &l;
    l.v20 = *arg0;
    l.v2c = *arg1;
    l.p44 = 0;
    l.p54 = 0;
    l.p5c = func_80102364;
    l.p58 = func_80101F4C;
    l.p4c = 0;
    l.p50 = 0;
    func_80103D80(0, 0, 0, 0);
}

void func_80104B70(V3 *arg0, V3 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    L l;
    *(L **)&((u8 *)func_8012BB68)[0x190] = &l;
    l.v20 = *arg0;
    l.v2c = *arg1;
    l.p44 = 0;
    l.p5c = func_80102364;
    l.p58 = func_80102324;
    l.p4c = 0;
    l.p50 = 0;
    l.p54 = 0;
    func_80103B58(arg2, arg3, arg4, arg5, arg6);
}

void func_80104958(V3 *arg0, V3 *arg1, s32 arg2, s32 arg3, s32 arg4) {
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
    func_80103B58(0, arg2, arg3, arg4, 0);
}
