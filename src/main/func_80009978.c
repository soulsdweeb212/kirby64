#include "common.h"

/* identical to func_800097E0 (matched), with its names changed by decompdecomp */
typedef struct GObj {
    u8 pad0[0x8];
    s32 unk8;
    u8 padC;
    u8 unkD;
    s8 unkE;
    u8 padF[0x28 - 0xF];
    s32 unk28;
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
void func_8000A580(GObj *, s32, u8, s32, s32);
Node97E0 *func_800087D8(void);
void func_80008850(s32, Node97E0 *);

Node97E0 *func_80009978(s32 arg0, u8 arg1) {
    Node97E0 *v = func_800087D8();
    v->unk4 = arg1;
    v->unk5 = 0;
    v->unk8 = 1.0f;
    v->unkC = v->unk10 = v->unk14 = v->unk18 = v->unk1C = 0.0f;
    v->unk20 = 0;
    func_80008850(arg0, v);
    return v;
}

void func_8000A5FC(GObj *obj, s32 a1, u8 a2, s32 a3, s32 a4) {
    if (obj == NULL) {
        obj = D_8004A7C4;
    }
    func_8000A580(obj, a1, a2, a3, a4);
    func_800085F8(obj);
}
