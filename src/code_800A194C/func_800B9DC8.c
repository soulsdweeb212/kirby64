#include "common.h"

extern s32 D_800D6B88;
extern s32 D_800BE500;
extern s32 D_800BE504;
extern u8 D_800D6BC0[];
extern u8 D_800D6BC8[];
extern u8 D_800EC9F8[];
void func_800B891C(s32);
void func_800B8FC8(s32);
void func_800B92D8(s32);
void func_800B94FC(s32);
void func_800B96A0(s32, s32);

void func_800B9C50(s32 a) {
    if (D_800D6B88 >= 0) {
        func_800B96A0(a, 1);
        func_800B92D8(a);
        func_800B94FC(a);
        func_800B8FC8(a);
        func_800B891C(a);
        func_800B96A0(a, 0);
    }
}

void func_800B9CB4(s32 a, s32 b) {
    u8 *p = &D_800D6BC8[D_800BE500 * 4 + D_800BE504];
    s32 m = 1 << (b % 3);
    u8 *q = &D_800EC9F8[a * 0x58 + D_800BE500 * 4 + D_800BE504];
    *p |= m;
    q[0x4C] |= m;
    func_800B92D8(a);
    func_800B8FC8(a);
    func_800B891C(a);
}

void func_800B9D60(s32 a, s32 b) {
    D_800EC9F8[a * 0x58 + b + 0x44] = 1;
    D_800D6BC0[b] = 1;
    func_800B92D8(a);
    func_800B8FC8(a);
    func_800B891C(a);
}

s32 func_800B9DC8(void) {
    if (D_800D6BC0[D_800BE500] != 0) {
        return 1;
    }
    return 0;
}
