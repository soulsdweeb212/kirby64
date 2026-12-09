#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDA90[], D_800DEC10[], D_800DEF90[], D_800DF150[];
extern void func_800B1434();
extern void func_80175F50();
extern void func_800B1F68(s32, void *);
extern void func_8000B6BC(s32);

s32 filler_80175E98a(s32 a, s32 b) {
    return a + b + 1;
}

s32 filler_80175E98b(s32 a, s32 b) {
    return a + b + 1;
}

void func_80175E98(s32 a0) {
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800DF150[*D_8004A7C4] = (s32)func_80175F50;
    D_800DDA90[*D_8004A7C4] = 0x24;
    while (1) {
        func_8000B6BC(1);
    }
}
