#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u8 unk1C;
} S_8015C740_In;

typedef struct {
    u8 pad0[0x13];
    u8 unk13;
    u8 unk14;
    u8 unk15;
    u8 unk16;
    u8 pad17;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 pad1B[5];
    f32 unk20;
    f32 unk24;
} S_8015C740_Out;

void func_8002309C(char *);
s32 func_800A8C40(s32);
S_8015C740_Out *func_800AC954(s32, s32, s32);
extern char D_8018D450[];

S_8015C740_Out *func_8015C740(s32 arg0, S_8015C740_In *arg1) {
    S_8015C740_Out *obj;

    obj = func_800AC954(arg0, arg1->unk4, func_800A8C40(arg1->unk0));
    if (obj == NULL) {
        func_8002309C(D_8018D450);
        while (1) {}
    }
    obj->unk20 = arg1->unk8;
    obj->unk24 = arg1->unkC;
    if (arg1->unk10 != 0x29A) {
        obj->unk14 = arg1->unk10;
        obj->unk15 = arg1->unk12;
        obj->unk16 = arg1->unk14;
    }
    if (arg1->unk16 != 0x29A) {
        obj->unk18 = arg1->unk16;
        obj->unk19 = arg1->unk18;
        obj->unk1A = arg1->unk1A;
    }
    obj->unk13 |= arg1->unk1C;
    return obj;
}
