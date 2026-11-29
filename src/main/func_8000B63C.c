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
} GObj;

extern char D_80040490[];
void func_800085F8(GObj *);
void func_800086EC(GObj *, s32);
void func_8002309C(char *, ...);

void func_8000A888(GObj *obj, u8 link, s32 a2) {
    s32 l = link;
    if (l >= 0x20) {
        func_8002309C(D_80040490, l, obj->unk0);
        while (1) {}
    }
    func_800086EC(obj, link);
    obj->unkD = link;
    obj->unk28 = a2;
    func_800085F8(obj);
}

s32 *func_8000B63C(s32 *arg0, s32 arg1) {
    return (arg1 == *arg0) ? arg0 : NULL;
}
