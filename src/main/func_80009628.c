#include "common.h"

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
    u8 pad3C[0x56 - 0x3C];
    u8 unk56;
} GObj;

typedef struct Node97E0 {
    u8 pad0[4];
    u8 unk4;
    u8 unk5;
    u8 pad6[2];
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    s32 unk20;
} Node97E0;

extern GObj *D_8004A7C4;
void func_800085F8(GObj *);
void func_80008590(GObj *, GObj *);
void func_8000A580(GObj *, s32, s32, s32, s32);
void func_80008EC4(GObj *, u8, u8, u8);
Node97E0 *func_800087D8(void);
void func_80008830(s32, Node97E0 *);

Node97E0 *func_800097E0(s32 arg0, u8 arg1) {
    Node97E0 *v = func_800087D8();
    v->unk5 = 0;
    v->unk20 = 0;
    v->unk4 = arg1;
    v->unkC = v->unk10 = v->unk14 = v->unk18 = v->unk1C = 0.0f;
    v->unk8 = 1.0f;
    func_80008830(arg0, v);
    return v;
}

void func_80009628(GObj *obj, u8 a1, u8 a2) {
    func_80008EC4(obj, a1, a2, obj->unk56);
}

void func_8000A5FC(GObj *obj, s32 a1, u8 a2, s32 a3, s32 a4) {
    if (obj == NULL) {
        obj = D_8004A7C4;
    }
    func_8000A580(obj, a1, a2, a3, a4);
    func_800085F8(obj);
}

void func_8000A684(GObj *obj, s32 a1, s32 a2, GObj *a3) {
    if (obj == NULL) {
        obj = D_8004A7C4;
    }
    func_8000A580(obj, a1, a3->unkD, a3->unk28, a2);
    func_80008590(obj, a3);
}
