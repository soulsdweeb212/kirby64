#include "common.h"

/* identical to func_8000A180 (matched), with its names changed by decompdecomp */
typedef struct O { struct O *f0; struct O *f4; s32 f8; u8 fC; u8 fD; u8 fE; u8 fF; s32 f10; s32 f14; s32 f18; s32 f1C; u8 p20[0x1C]; s32 f3C; f32 f40; s32 f44; s32 f48; s32 f4C; u8 p50[0x10]; s32 a60[3]; struct O *f6C; s32 f70; f32 f74; f32 f78; f32 f7C; s32 f80; s32 f84; s32 f88; s32 f8C; } O;
extern O *D_8004A7C4;
extern f32 D_80040660;
extern char D_800403DC[];
void func_800087AC(s32);
void func_80008860(O *);
void func_800089EC(O *);
O *func_8000835C(s32);
void func_8002309C(char *, s32, s32);
O *func_80008994(O *);
void func_80007C9C(void *);
void func_800084A0(O *);
O *func_8000A0C0(s32, s32, u8, s32);

void func_8000A02C(O *arg0);

O *func_8000A0C0(s32 arg0, s32 arg1, u8 arg2, s32 arg3);

O *func_80009F7C(O *arg0);

O *func_8000A1C0(s32 a, s32 b, u8 c, s32 d) {
    O *o = func_8000A0C0(a, b, c, d);
    if (o == 0) return 0;
    func_800084A0(o);
    return o;
}
