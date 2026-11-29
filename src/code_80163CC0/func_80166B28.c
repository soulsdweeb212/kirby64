#include "common.h"

typedef struct A4 { s32 a, b, c, d; } A4;
typedef struct Obj { char pad0[0x20]; f32 f20; f32 f24; f32 f28; f32 f2C; char pad30[0x2A]; u16 h5A; char pad5C[0x5E]; u16 hBA; } Obj;
extern void func_800B1F68(s32, void *);
extern void func_8000A5FC(s32, void *, s32, s32, s32);
extern Obj *func_8015C740(s32, s32);
extern void func_800AFA14(void);
extern void func_800AD1A0(void);
extern void func_800B1434(void);
extern s32 *D_8004A7C4;
extern s32 D_800D71B8;
extern s32 D_800DEC10[], D_800DEF90[];
extern A4 D_801869FC;
extern s32 D_80186C48;

void func_80166B28(s32 arg0) {
    Obj *o;
    A4 sp24;

    sp24 = D_801869FC;
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0x12, 0x80000000, 0x12);
    o = func_8015C740(arg0, (&sp24.a)[D_800D71B8]);
    if (D_800D71B8 == 3) {
        o->f28 = 2.0f;
        o->f2C = 2.0f;
        func_8015C740(arg0, (s32)&D_80186C48);
    } else {
        o = func_8015C740(arg0, (&sp24.a)[D_800D71B8]);
        o->h5A |= 1;
        o->hBA |= 1;
        o->f20 = 160.0f;
        o->f24 = 10.0f;
    }
    func_800AFA14();
}
