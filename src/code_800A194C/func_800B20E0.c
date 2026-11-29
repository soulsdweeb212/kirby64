#include "common.h"

typedef struct Src {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    s32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} Src;

typedef struct Dst {
    u8 pad0[8];
    u16 unk8;
    u8 unkA;
    u8 unkB;
    s32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    s32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    u8 pad34[0x80 - 0x34];
    s16 unk80;
} Dst;

typedef struct Obj {
    u8 pad0[0x3C];
    struct Obj *unk3C;
    u8 pad40[0x80 - 0x40];
    Dst *unk80;
} Obj;

extern Obj *func_8000BE90(Obj *);

void func_800B20E0(Obj *arg0, Src ***arg1) {
    Obj *obj;
    Src *src;

    obj = arg0->unk3C;
    while (obj != NULL) {
        if (arg1 != NULL) {
            arg0 = (Obj *)*arg1++;
            if (arg0 != NULL) {
                src = *(Src **)arg0;
                obj->unk80->unk8 = src->unk0;
                obj->unk80->unkA = src->unk2;
                obj->unk80->unkB = src->unk3;
                obj->unk80->unkC = src->unk4;
                obj->unk80->unk10 = src->unk8;
                obj->unk80->unk12 = src->unkA;
                obj->unk80->unk14 = src->unkC;
                obj->unk80->unk16 = src->unkE;
                obj->unk80->unk18 = src->unk10;
                obj->unk80->unk1C = src->unk14;
                obj->unk80->unk20 = src->unk18;
                obj->unk80->unk24 = src->unk1C;
                obj->unk80->unk28 = src->unk20;
                obj->unk80->unk2C = src->unk14;
                obj->unk80->unk30 = src->unk1C;
                obj->unk80->unk80 = 0;
            }
        }
        obj = func_8000BE90(obj);
    }
}
