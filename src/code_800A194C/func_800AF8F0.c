#include "common.h"

typedef struct Obj4C {
    u8 pad0[0x11];
    s8 unk11;
} Obj4C;

typedef struct GObjX {
    s32 unk0;
    u8 pad4[0x28 - 4];
    s32 unk28;
    u8 pad2C[0x4C - 0x2C];
    Obj4C *unk4C;
} GObjX;

extern GObjX *D_8004A7C4;
extern s32 D_800E0810[];

void func_800AF96C(s8 arg0) {
    D_8004A7C4->unk4C->unk11 = arg0;
}

void func_800AF980(s32 arg0) {
    GObjX *obj = D_8004A7C4;
    D_800E0810[obj->unk0] = arg0;
    obj->unk28 = D_800E0810[obj->unk0];
}

void func_800AF7EC(s32, u8, u8, s32);

void func_800AF8F0(s32 arg0, u8 arg1, u8 arg2) {
    func_800AF7EC(arg0, arg1, arg2, 4);
}

void func_800AF8C0(s32 arg0, u8 arg1, u8 arg2) {
    func_800AF7EC(arg0, arg1, arg2, 1);
}
