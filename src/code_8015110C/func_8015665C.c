#include "common.h"

typedef struct A3 { s32 a[3]; } A3;
typedef struct B { A3 v; s32 pad; } B;
typedef struct Obj { char pad0[0x13]; u8 b13; } Obj;
extern s32 *D_8004A7C4;
extern s32 D_800D6B88;
extern s32 D_800DEC10[], D_800DEF90[];
extern A3 D_8015A9C8;
s32 func_801561DC(void);
void func_8000A5FC(s32, void *, s32, s32, s32);
void func_8000B6BC(s32);
void func_800ACBDC(s32);
void func_800B1F68(s32, void *);
void func_8015632C(s32);
Obj *func_8015C740(s32, s32);
void func_800AD1A0(void);
void func_800B1434(void);

void func_80156560(s32 a0) {
    s32 s3;
    s32 s1, v;
    s1 = func_801561DC() + 0x20;
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(a0, func_800AD1A0, 10, 0x80000000, 10);
    while (1) {
        v = func_801561DC();
        if (v != s1) {
            s1 = v;
            func_800ACBDC(a0);
            s3 = (s32) func_8015C740(a0, v);
        }
        func_8015632C(s3);
        func_8000B6BC(1);
    }
}

void func_8015665C(s32 arg0) {
    Obj *objs[3];
    B sp3C;
    s32 i;

    sp3C.v = D_8015A9C8;
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0xA, 0x80000000, 0xA);
    for (i = 0; i < 3; i++) {
        objs[i] = func_8015C740(arg0, sp3C.v.a[i]);
    }
    while (1) {
        for (i = 0; i < 3; i++) {
            if (i == D_800D6B88) {
                objs[i]->b13 |= 8;
            } else {
                objs[i]->b13 &= ~8;
            }
        }
        func_8000B6BC(1);
    }
}
