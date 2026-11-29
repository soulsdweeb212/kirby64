#include "common.h"

extern struct { u8 p0[0x10]; u8 b10; u8 b11; u8 p12[2]; s32 f14; s32 f18; s32 f1C; } D_800490D0;
extern u8 D_800490D4[];
extern u8 D_80048DE8[];
extern u8 D_80048E58[];
void func_8002D2F0(void *, void *, s32);
void func_8002D500(void *, void *, s32);

s32 func_80004C5C(u8 arg0, u8 arg1, s32 arg2, s32 arg3) {
    s32 sp1C;
    D_800490D0.f14 = arg2;
    D_800490D0.f18 = arg3;
    D_800490D0.b10 = arg0;
    D_800490D0.b11 = arg1;
    func_8002D2F0(D_80048DE8, D_800490D4, 1);
    func_8002D500(D_80048E58, &sp1C, 1);
    return D_800490D0.f1C;
}

extern s32 D_8003DCA0;
extern s32 D_8004A438;
extern s32 D_8004A43C;
extern char D_80040018[];
extern char D_8003FFF4[];
extern u8 D_80048C80[];
void func_8002309C(char *, ...);
void func_80000980(s32 *);
void func_800056DC(s32 a, s32 b);

void func_80005734(s32 arg0, s32 arg1, s32 arg2) {
    D_8003DCA0 = arg0;
    D_8004A438 = arg1;
    D_8004A43C = arg2;
    if ((arg0 == 2 || arg0 == 1) && arg2 == 0) {
        func_8002309C(D_80040018);
        while (1) {}
    }
    if (arg0 == 1) {
        func_800056DC(arg1, arg2);
    }
}

void func_800056DC(s32 a, s32 b) {
    s32 sp1C;
    s32 sp20;
    func_80000980(&sp1C);
}
