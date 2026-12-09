#include "common.h"

typedef struct O { u8 pad[0x14]; u8 c14, c15, c16, c17, c18, c19, c1a; u8 pad2[5]; f32 f20, f24; } O;
typedef struct V2 { f32 a, b; } V2;
extern s32 *D_8004A7C4;
extern s32 D_800DDA90[], D_800DEC10[], D_800DEF90[];
extern V2 D_80186C88[];
extern s32 D_80186DC8[];
extern V2 D_80186DE8[];
extern s32 D_8018E288[];
extern void func_800AD1A0(void);
extern void func_800B1434(void);
extern void func_8000A5FC(s32, void *, s32, s32, s32);
extern void func_8000B6BC(s32);
extern void func_800ACBDC(s32);
extern void func_800B1900(u16);
extern void func_800B1F68(s32, void *);
extern O *func_8015C740(s32, void *);
typedef struct { void *a[10]; } T;
extern T D_80186A0C;

void clear3(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
}

void func_8016E650(s32 a0, s32 idx, s32 x, s32 y) {
    T t = D_80186A0C;
    O *p = func_8015C740(a0, t.a[idx]);
    p->f20 = x;
    p->f24 = y;
}

void func_8016E6F0(s32 arg0, s32 arg1) {
    s32 prev;
    s32 i;
    O *o;

    prev = D_8018E288[arg1] + 1;
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800DDA90[*D_8004A7C4] = 0x24;
    func_8000A5FC(arg0, func_800AD1A0, 0xA, 0x80000000, 0xA);
    while (1) {
        if (prev != D_8018E288[arg1]) {
            prev = D_8018E288[arg1];
            if (prev == 0) {
                func_800B1900(((u16 *)D_8004A7C4)[1]);
            }
            func_800ACBDC(arg0);
            for (i = 0; i < 5; i++) {
                o = func_8015C740(arg0, D_80186DC8);
                o->f20 = D_80186C88[arg1].a + D_80186DE8[i].a;
                o->f24 = D_80186C88[arg1].b + D_80186DE8[i].b;
                if (i >= prev) {
                    o->c14 = 0x64;
                    o->c15 = 0x64;
                    o->c16 = 0x64;
                    o->c18 = 0;
                    o->c19 = 0;
                    o->c1a = 0;
                }
            }
        }
        func_8000B6BC(1);
    }
}
