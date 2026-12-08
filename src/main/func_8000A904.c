#include "common.h"

/* identical to func_8000A888 (matched), with its names changed by decompdecomp */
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

extern char D_800404CC[];
void func_80008664(GObj *);
void func_800086EC(GObj *, u8);
void func_8002309C(char *, s32, s32);

void func_8000A904(GObj *obj, u8 link, s32 a2) {
    if (link >= 0x20) {
        func_8002309C(D_800404CC, link, obj->unk0);
        while (1) {}
    }
    func_800086EC(obj, link);
    obj->unkD = link;
    obj->unk28 = a2;
    func_80008664(obj);
}
