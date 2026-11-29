#include "common.h"

/* identical to func_800AFC20 (matched), with its names changed by decompdecomp */
void func_8000B6BC(s32);
void func_800FB914(s32);
void func_800A75B0(s32, s32);
void func_8000A5FC(s32 *, s32, u8, s32, u8);
extern s32 *D_8004A7C4;
extern s32 D_800D4F10[];
extern s32 D_800E0810[];

void func_800AFC54(s32 a, s32 b) {
    func_800FB914(a);
    if (b != 0) {
        func_8000B6BC(b);
    }
}

void func_800AFBEC(s32 a, s32 b, s32 c) {
    func_800A75B0(a, b);
    if (c != 0) {
        func_8000B6BC(c);
    }
}

void func_800AFA14(void) {
    s32 v = 0x7FFFFFFF;
loop:
    func_8000B6BC(v);
    goto loop;
}

void func_800AF9B8(u16 a, u8 b) {
    func_8000A5FC(D_8004A7C4, D_800D4F10[a], b, D_800E0810[*D_8004A7C4], b);
}
