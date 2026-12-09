#include "common.h"

typedef struct {
    s32 id;
    s32 pad4[4];
    u32 flags;
} S80110CCC_A;

typedef struct {
    s32 unk0;
    f32 unk4;
    u8 unk8;
    u8 unk9;
    u8 padA[2];
    s32 unkC;
    u32 flags;
} S80110CCC_B;

typedef struct {
    s8 unk0;
    s8 unk1;
    u8 unk2;
    s8 unk3;
} S80110CCC_C;

void func_800A4270(void *, s32);
extern s32 D_800DD710[];
extern f32 D_800E7B20[];
extern s32 D_800E7CE0[];
extern u8 D_80128AF0[];

void func_80110CCC(S80110CCC_A *arg0, S80110CCC_B *arg1, S80110CCC_C *arg2) {
    s32 id = arg0->id;
    u32 flags;

    if (arg1->flags & 0x40000000) {
        return;
    }
    if (id == -1) {
        arg2->unk2 = 2;
        arg2->unk3 = arg1->unkC;
        return;
    }
    flags = arg0->flags;
    if (flags & 0x80000000) {
        return;
    }
    if (D_800E7CE0[id] != 0) {
        return;
    }
    switch (arg1->unk9) {
        case 1:
            if (flags & 1) {
                arg2->unk2 = 7;
                if (arg0->flags & 0x10000000) {
                    arg2->unk2 = 0;
                }
                return;
            }
            break;
        case 2:
            if (flags & 2) {
                arg2->unk2 = 8;
                if (arg0->flags & 0x10000000) {
                    arg2->unk2 = 0;
                }
                return;
            }
            break;
        case 3:
            if (flags & 4) {
                arg2->unk2 = 9;
                if (arg0->flags & 0x10000000) {
                    arg2->unk2 = 0;
                }
                return;
            }
            break;
        default:
            func_800A4270(D_80128AF0, arg1->unk9);
            return;
    }
    arg2->unk3 = arg1->unkC;
    if (!(arg0->flags & 0x08000000)) {
        D_800E7B20[id] -= arg1->unk4;
    }
    if (D_800E7B20[id] <= 0.0f) {
        arg2->unk2 = 1;
        D_800E7B20[id] = 0.0f;
        return;
    }
    arg2->unk2 = 2;
    if (!(arg0->flags & 0x08000000)) {
        if (D_800DD710[id] == 0x17) {
            D_800E7CE0[id] = 15;
        } else {
            D_800E7CE0[id] = 45;
        }
    } else {
        D_800E7CE0[id] = 0;
    }
}
