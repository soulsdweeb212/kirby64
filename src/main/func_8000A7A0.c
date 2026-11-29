#include "common.h"

/* identical to func_8000A764 (matched), with its names changed by decompdecomp */
typedef struct GObj {
    u8 pad0[0x8];
    s32 unk8;
    u8 padC;
    u8 unkD;
    s8 unkE;
    u8 padF[0x28 - 0xF];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
} GObj;

extern GObj *D_8004A7C4;
extern s32 D_8003DCA8;
void func_80008664(GObj *);
void func_80008590(GObj *, s32);
void func_8000A580(GObj *, s32, s32, s32, s32);
void func_8000A730(GObj *obj, s32 a1, s32 a2, s32 a3, s32 a4);

void func_8000A730(GObj *obj, s32 a1, s32 a2, s32 a3, s32 a4) {
    obj->unkD = 0x20;
    obj->unk28 = a2;
    obj->unk2C = a1;
    obj->unk30 = a3;
    obj->unk34 = a4;
    obj->unk38 = 0;
    obj->unkE = D_8003DCA8 - 1;
}

void func_8000A7A0(GObj *obj, s32 a1, s32 a2, s32 a3, s32 a4) {
    if (obj == NULL) {
        obj = D_8004A7C4;
    }
    func_8000A730(obj, a1, a2, a3, a4);
    func_80008664(obj);
}

void func_8000A7DC(GObj *obj, s32 a1, s32 a2, s32 a3, GObj *a4) {
    if (obj == NULL) {
        obj = D_8004A7C4;
    }
    func_8000A730(obj, a1, a4->unk28, a2, a3);
    func_80008590(obj, (s32)a4);
}

void func_8000A6D8(GObj *obj, s32 a1, s32 a2, GObj *a3) {
    if (obj == NULL) {
        obj = D_8004A7C4;
    }
    func_8000A580(obj, a1, a3->unkD, a3->unk28, a2);
    func_80008590(obj, a3->unk8);
}
