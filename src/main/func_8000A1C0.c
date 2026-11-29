#include "common.h"

/* identical to func_8000A180 (matched), with its names changed by decompdecomp */
typedef struct O { struct O *f0; struct O *f4; s32 f8; u8 fC; u8 fD; u8 fE; u8 fF; s32 f10; s32 f14; s32 f18; s32 f1C; u8 p20[0x1C]; s32 f3C; f32 f40; s32 f44; s32 f48; s32 f4C; u8 p50[0x10]; s32 a60[3]; struct O *f6C; s32 f70; f32 f74; f32 f78; f32 f7C; s32 f80; s32 f84; s32 f88; s32 f8C; } O;
extern O *D_8004A7C4;
extern f32 D_80040660;
extern char D_800403DC[];
void func_800087AC(s32);
void func_80008860(O *);
void func_800089EC(O *);
O *func_8000835C(s32);
void func_8002309C(char *, s32, s32);
O *func_80008994(O *);
void func_80007C9C(void *);
void func_800084A0(O *);
O *func_8000A0C0(s32, s32, u8, s32);

void func_8000A02C(O *arg0) {
    s32 i;
    O *n;
    O *nx;
    arg0->f4->fF = 0;
    arg0->f4->f3C = 0;
    for (i = 0; i < 2; i++) {
        if (arg0->a60[1 + i] != 0) {
            func_800087AC(arg0->a60[1 + i]);
        }
    }
    n = arg0->f6C;
    if (n != 0) {
        do {
            nx = n->f0;
            func_80008860(n);
            n = nx;
        } while (nx != 0);
    }
    func_800089EC(arg0);
}

O *func_8000A0C0(s32 arg0, s32 arg1, u8 arg2, s32 arg3) {
    O *o;
    s32 t = arg2;
    if (t >= 0x20) {
        func_8002309C(D_800403DC, t, arg0);
        while (1) {}
    }
    o = func_8000835C(t);
    if (o == 0) return 0;
    o->fC = arg2;
    o->f0 = (O *)arg0;
    o->f10 = arg3;
    o->f18 = 0;
    o->f1C = 0;
    o->f44 = 0;
    o->fF = 0;
    o->f3C = 0;
    o->fD = 0x21;
    o->f48 = 0;
    o->f4C = 0;
    o->f40 = 0.0f;
    o->f14 = arg1;
    return o;
}

O *func_80009F7C(O *arg0) {
    O *o;
    s32 i;
    if (arg0 == 0) arg0 = D_8004A7C4;
    arg0->fF = 3;
    o = func_80008994(arg0);
    arg0->f3C = (s32)o;
    o->f4 = arg0;
    func_80007C9C((u8 *)o + 8);
    o->a60[0] = 0;
    for (i = 0; i < 2; i++) {
        o->a60[1 + i] = 0;
    }
    o->f80 = 0;
    o->f84 = 0;
    o->f88 = 0;
    o->f8C = 0;
    o->f6C = 0;
    o->f70 = 0;
    o->f74 = D_80040660;
    o->f78 = 1.0f;
    o->f7C = 0.0f;
    return o;
}

O *func_8000A1C0(s32 a, s32 b, u8 c, s32 d) {
    O *o = func_8000A0C0(a, b, c, d);
    if (o == 0) return 0;
    func_800084A0(o);
    return o;
}
