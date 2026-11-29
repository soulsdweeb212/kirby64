#include "common.h"

typedef struct GObj {
    s32 unk0;
    u8 pad4[0x8 - 0x4];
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
extern char D_80040490[];
void func_800085F8(GObj *);
void func_800086EC(GObj *, s32);
void func_8002309C(char *, ...);
void func_80008590(GObj *, s32);
void func_8000A730(GObj *obj, s32 a1, s32 a2, s32 a3, s32 a4);
void func_8000B4D4(void *, void *, s32, s32);

void func_8000A888(GObj *obj, u8 link, s32 a2) {
    if (link >= 0x20) {
        func_8002309C(D_80040490, link, obj->unk0);
        while (1) {}
    }
    func_800086EC(obj, link);
    obj->unkD = link;
    obj->unk28 = a2;
    func_800085F8(obj);
}

void func_8000A830(GObj *obj, s32 a1, s32 a2, s32 a3, GObj *a4) {
    if (obj == NULL) {
        obj = D_8004A7C4;
    }
    func_8000A730(obj, a1, a4->unk28, a2, a3);
    func_80008590(obj, a4->unk8);
}

s32 *func_8000B63C(s32 *arg0, s32 arg1) {
    s32 *ret = NULL;
    if (arg1 == *arg0) {
        return arg0;
    }
    return ret;
}

void func_8000B65C(void *arg0, s32 arg1) {
    func_8000B4D4(arg0, func_8000B63C, arg1, 1);
}
