#include "common.h"

typedef struct A10 { s32 a[10]; } A10;
typedef struct Obj { char pad0[0x1C]; u16 h1C; f32 f20; f32 f24; } Obj;
extern Obj *func_8015C740(s32, s32);
extern A10 D_8015AA08;

void func_80156EB0(s32 arg0, s32 arg1, f32 arg2, f32 arg3) {
    A10 sp28;
    Obj *o;

    sp28 = D_8015AA08;
    o = func_8015C740(arg0, sp28.a[arg1 / 100]);
    o->f20 = arg2;
    o->f24 = arg3;
    arg2 += o->h1C;
    o = func_8015C740(arg0, sp28.a[arg1 % 100 / 10]);
    o->f20 = arg2;
    o->f24 = arg3;
    arg2 += o->h1C;
    o = func_8015C740(arg0, sp28.a[arg1 % 10]);
    o->f20 = arg2;
    o->f24 = arg3;
}
