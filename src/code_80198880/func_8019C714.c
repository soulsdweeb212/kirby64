#include "common.h"

typedef struct { u8 pad[0x34]; s32 f34; u8 pad2[4]; u8 f3C; } Obj;
extern Obj *D_800E1B50[];
extern s32 *D_8004A7C4;
extern f32 D_800E6690[], D_800E6A10[];
extern s32 D_800DE350[];
extern u8 D_800E76C0[];
extern u8 D_800D6C90[];
extern s32 func_8019BD38();
extern void func_8019C79C();
extern void func_800A22D4(s32);
extern void func_800A2300(s32);
extern void func_800B1900(s32);
extern void func_8019BBA8(s32);
extern void func_801A32A8(s32);

void func_8019D8A0(s32 a0) {
    s32 i = a0 & 0xFFFF;
    Obj *o = D_800E1B50[i];
    if (o->f34 != 0) {
        func_800A22D4(o->f34);
    }
    func_800A2300(D_800DE350[i]);
    o->f34 = 0;
    func_8019BBA8(i);
    func_801A32A8(i);
    if (D_800E76C0[i] < 0x40) {
        D_800D6C90[D_800E76C0[i]] &= 0x80;
    }
    func_800B1900(i & 0xFFFF);
}

void func_8019C714(f32 a0) {
    Obj *o = D_800E1B50[*D_8004A7C4];
    if (func_8019BD38()) {
        o->f3C = 1;
        D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * a0;
    }
}

void func_8019C6A4(s32 a0) {
    s32 off = *D_8004A7C4 * 4;
    Obj *o = *(Obj **)((u8 *)D_800E1B50 + off);
    if (o->f3C == 0) {
        o->f3C = 1;
        off = *D_8004A7C4 * 4;
    }
    *(f32 *)((u8 *)D_800E6690 + off) = 0.0f;
    func_8019C79C();
}
