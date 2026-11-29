#include "common.h"

typedef struct { s32 a[10]; } T;
typedef struct { char p[0x20]; f32 f20, f24; } P;
extern T D_80186A0C;
P *func_8015C740(s32, s32);

void func_8016E650(s32 a0, s32 idx, s32 x, s32 y) {
    T t = D_80186A0C;
    P *p = func_8015C740(a0, t.a[idx]);
    p->f20 = x;
    p->f24 = y;
}

extern s32 *D_8004A7C4;
extern s32 D_800DEC10[], D_800DEF90[];
extern u8 D_801870B4[], D_801870D4[], D_801870F4[];
extern void func_800B1434();
extern void func_800AD1A0();
extern void func_800B1F68(s32, void (*)());
extern void func_8000A5FC(s32, void (*)(), s32, s32, s32);
extern void func_800AFA14(void);

void func_8016F2F0(s32 arg0) {
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800DEF90[*D_8004A7C4] = 0;
    func_8000A5FC(arg0, func_800AD1A0, 0xA, 0x80000000, 0xA);
    func_8015C740(arg0, (s32)D_801870B4);
    func_8015C740(arg0, (s32)D_801870D4);
    func_8015C740(arg0, (s32)D_801870F4);
    func_800AFA14();
}

extern void func_8016FF60(s32 *, s32);
extern s32 D_800DFF50[];
extern s32 D_8018E458[];
typedef struct { s32 a, b; } Pair;
extern Pair D_80187C34[];

s32 func_801707B0(s32 arg0) {
    s32 sp18;
    s32 v;

    func_8016FF60(&sp18, arg0);
    v = 0;
    if (D_800DFF50[D_8018E458[arg0]] == D_80187C34[sp18].a) {
        v = 1;
    }
    return v;
}
