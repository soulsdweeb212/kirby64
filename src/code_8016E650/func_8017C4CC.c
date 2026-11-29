#include "common.h"

typedef struct A4 { s32 a[4]; } A4;
typedef struct B { A4 v; s32 pad[2]; } B;
extern void func_8000A5FC(s32, void *, s32, s32, s32);
extern void func_8000B6BC(s32);
extern void func_800ACBDC(s32);
extern void func_800AD1A0(void);
extern void func_800B1434(void);
extern void func_800B1900(u16);
extern void func_800B1F68(s32, void *);
extern void func_8015C740(s32, s32);
extern s32 *D_8004A7C4;
extern s32 D_800DEC10[], D_800DEF90[];
extern A4 D_80188948;
extern s32 D_8018ED04, D_8018ED10;

void func_8017C4CC(s32 arg0) {
    B sp40;
    s32 s0;

    sp40.v = D_80188948;
    s0 = D_8018ED10 + 1;
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0xE, 0x80000000, 0xE);
    while (D_8018ED04 == 3) {
        if (s0 != D_8018ED10) {
            s0 = D_8018ED10;
            func_800ACBDC(arg0);
            func_8015C740(arg0, sp40.v.a[s0]);
        }
        func_8000B6BC(1);
    }
    func_800ACBDC(arg0);
    func_800B1900(((u16 *)D_8004A7C4)[1]);
}
