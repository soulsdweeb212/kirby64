#include "common.h"

typedef struct {
    s32 unk0;
    s32 time;
    s16 type;
    s16 unkA;
    f32 unkC;
    s16 unk10;
    u8 unk12;
    u8 unk13;
    s32 unk14;
    s32 unk18;
    u8 unk1C;
    u8 unk1D;
} Evt;
typedef struct { char pad[0x88]; s32 unk88; } Sub;
typedef struct { char pad[8]; Sub *unk8; char pad2[0x1A - 0xC]; s16 unk1A; } Obj;
typedef struct { char pad[0x28]; s32 unk28; } Clk;
extern Clk *D_8003FB14;
Evt *func_80029908(void);
s32 func_8002983C(s32);
void func_80027520(Sub *, s32, Evt *);

void func_8002AE74(Obj *a0, s32 a1, f32 a2, s16 a3, u8 a4, u8 a5, s32 a6) {
    Evt *e;
    if (a0->unk8 != NULL) {
        e = func_80029908();
        if (a5 < 0) {
            a5 = -a5;
        }
        if (e != NULL) {
            e->time = D_8003FB14->unk28 + a0->unk8->unk88;
            e->unk0 = 0;
            e->type = 0xD;
            e->unkA = a0->unk1A;
            e->unk12 = a4;
            e->unk10 = a3;
            e->unk13 = a5;
            e->unk1C = 0;
            e->unk1D = 0x5F;
            e->unkC = a2;
            e->unk14 = func_8002983C(a6);
            e->unk18 = a1;
            func_80027520(a0->unk8, 3, e);
        }
    }
}
