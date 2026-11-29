#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DEC10[], D_800DEF90[];
s32 func_801561DC(void);
void func_8000A5FC(s32, void *, s32, s32, s32);
void func_8000B6BC(s32);
void func_800ACBDC(s32);
void func_800B1F68(s32, void *);
void func_8015632C(s32);
s32 func_8015C740(s32, s32);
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
            s3 = func_8015C740(a0, v);
        }
        func_8015632C(s3);
        func_8000B6BC(1);
    }
}
