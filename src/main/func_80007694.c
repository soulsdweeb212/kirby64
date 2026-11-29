#include "common.h"

extern s32 D_8004A454[];
s32 func_80007694(s32 arg0) {
    if ((arg0 == 1 || arg0 == 2) && D_8004A454[arg0] == 0) {
        return 1;
    }
    return 0;
}

typedef struct ML { s32 id; void *start; u32 end; u32 cur; } ML;
void func_8002309C(const char *, ...);
extern char D_80040210[];
u32 func_8000783C(ML *ml, s32 size, s32 align) {
    u32 ret;
    if (align != 0) {
        ret = (ml->cur + (align - 1)) & ~(align - 1);
    } else {
        ret = ml->cur;
    }
    ml->cur = ret + size;
    if (ml->end < ml->cur) {
        func_8002309C(D_80040210, ml->id);
        while (1) {}
    }
    return ret;
}

extern s32 D_8004A504;
u32 func_800078F0(u32 arg0) {
    u32 c;
    u32 ret;
    if (D_8004A504 == 3) {
        return arg0;
    }
    c = ((arg0 >> 16) & 0xF800) | ((arg0 >> 13) & 0x7C0) | ((arg0 >> 10) & 0x3E) | ((arg0 >> 7) & 1);
    ret = (c << 16) | c;
    return ret;
}

typedef struct S3 { s32 a, b, c; } S3;
typedef struct Msg { s32 type; s32 prio; u8 pad[0x1C]; S3 s; } Msg;
extern S3 D_8004A518;
void func_80000980(Msg *);
void func_80007944(s32 arg0, s32 arg1, s32 arg2) {
    Msg m;
    D_8004A518.a = arg0;
    m.type = 5;
    m.prio = 0x64;
    D_8004A518.b = arg1;
    D_8004A518.c = arg2;
    m.s.a = arg0;
    m.s.b = arg1;
    m.s.c = arg2;
    func_80000980(&m);
}
