#include "common.h"

typedef struct { s32 a[2]; } T;
extern T D_80189250;
extern s32 *D_8004A7C4;
extern s32 D_800DEC10[], D_800DEF90[];
extern u8 D_8018EDB9;
void func_800B1F68(s32, void *);
void func_8000A5FC(s32, void *, s32, s32, s32);
void func_8000B6BC(s32);
void func_800ACBDC(s32);
s32 func_8015C740(s32, s32);
void func_800AD1A0(void);
void func_800B1434(void);
s32 D_filler_x;
s32 filler_a(s32 a, s32 b) { return a + b + 1; }
void filler_b(void) { D_filler_x = 1; }
void func_8017E85C(s32 a0) {
    s32 s0;
    T t = D_80189250;
    s0 = D_8018EDB9;
    D_800DEF90[*D_8004A7C4] = 0;
    s0 = s0 + 1;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(a0, func_800AD1A0, 14, 0x80000000, 14);
    while (1) {
        if (s0 != D_8018EDB9) {
            s0 = D_8018EDB9;
            func_800ACBDC(a0);
            func_8015C740(a0, t.a[s0]);
        }
        func_8000B6BC(1);
    }
}
