#include "common.h"

typedef struct {
    u8 pad0[0x38];
    f32 unk38;
} UnkStruct10;

typedef struct {
    u8 pad0[0x10];
    UnkStruct10 *unk10;
} UnkStruct3C;

typedef struct {
    u8 pad0[0x3C];
    UnkStruct3C *unk3C;
} UnkStructDE350;

extern s32 *D_8004A7C4;
extern UnkStructDE350 *D_800DE350[];
extern f32 D_800E6A10[];
extern s32 D_800E9FE0[];

void func_801DC278_ovl11(void) {
    UnkStruct10 *v0;

    v0 = D_800DE350[*D_8004A7C4]->unk3C->unk10;
    if (v0->unk38 <= 0.10471976f || v0->unk38 >= 6.1784654f) {
        D_800E9FE0[*D_8004A7C4] = 1;
        v0->unk38 = 0.0f;
    } else {
        v0->unk38 -= 0.10471976f * -D_800E6A10[*D_8004A7C4];
    }
    while (v0->unk38 >= 6.2831855f) {
        v0->unk38 -= 6.2831855f;
    }
    while (v0->unk38 < 0.0f) {
        v0->unk38 += 6.2831855f;
    }
}
