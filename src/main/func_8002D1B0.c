#include "common.h"

typedef struct { s32 unk0; s32 time; s16 type; s32 unkC; s32 unk10; } Evt;
typedef struct { char pad[0x88]; s32 unk88; } Sub;
typedef struct { char pad[8]; Sub *unk8; } Obj;
typedef struct { char pad[0x28]; s32 unk28; } Clk;
extern Clk *D_8003FB14;
Evt *func_80029908(void);
s32 func_8002983C(s32);
void func_80027520(Sub *, s32, Evt *);
void func_800275C0(Sub *);

void func_8002D1B0(Obj *a0) {
    Evt *e;
    if (a0->unk8 != NULL) {
        if (a0->unk8->unk88 != 0) {
            e = func_80029908();
            if (e != NULL) {
                e->time = D_8003FB14->unk28 + a0->unk8->unk88;
                e->type = 0;
                e->unkC = (s32)a0->unk8;
                func_80027520(a0->unk8, 3, e);
            }
        } else {
            func_800275C0(a0->unk8);
        }
        a0->unk8 = NULL;
    }
}

void func_8002D250(Obj *a0, s16 a1, s32 a2) {
    Evt *e;
    if (a0->unk8 != NULL) {
        e = func_80029908();
        if (e != NULL) {
            e->time = D_8003FB14->unk28 + a0->unk8->unk88;
            e->type = 0xB;
            e->unkC = a1;
            e->unk10 = func_8002983C(a2);
            e->unk0 = 0;
            func_80027520(a0->unk8, 3, e);
        }
    }
}
