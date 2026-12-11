#include "common.h"

typedef struct {
    u8 pad0[0x34];
    f32 unk34;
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
extern s32 D_800EA1A0[];
extern f32 D_800EAA60[];

void func_801DC378_ovl11(void) {
    UnkStruct10 *v0;

    v0 = D_800DE350[*D_8004A7C4]->unk3C->unk10;
    v0->unk34 = D_800EAA60[*D_8004A7C4];
    v0->unk34 += 0.10471976f * D_800E6A10[*D_8004A7C4] * D_800EA1A0[*D_8004A7C4];
    D_800EA1A0[*D_8004A7C4]++;
    if (D_800EA1A0[*D_8004A7C4] == 60) {
        D_800EA1A0[*D_8004A7C4] = 0;
    }
    while (v0->unk34 >= 6.2831855f) {
        v0->unk34 -= 6.2831855f;
    }
    while (v0->unk34 < 0.0f) {
        v0->unk34 += 6.2831855f;
    }
}
