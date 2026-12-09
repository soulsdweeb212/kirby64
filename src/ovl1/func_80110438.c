#include "common.h"

typedef struct {
    s32 id;
    s32 pad4[3];
    u32 flags;
} S80110438_A;

typedef struct {
    s32 unk0;
    f32 unk4;
    s32 unk8;
    s32 unkC;
    u32 flags;
    s32 unk14;
} S80110438_B;

typedef struct {
    s8 unk0;
    s8 unk1;
    u8 unk2;
    s8 unk3;
    s32 unk4;
    s32 unk8;
} S80110438_C;

extern s32 D_800DD710[];
extern f32 D_800E7B20[];
extern s32 D_800E7CE0[];
extern u16 D_8012E828;

void func_80110438(S80110438_A *arg0, S80110438_B *arg1, S80110438_C *arg2) {
    s32 other = arg1->unk0;
    s32 id = arg0->id;

    if (arg1->flags & 0x40000000) {
        return;
    }
    if (id == -1) {
        arg2->unk2 = 2;
        arg2->unk3 = arg1->unkC;
        arg2->unk8 = arg1->unk14;
        return;
    }
    if (other != -1 && ((arg0->flags & 0x80000000) || D_800E7CE0[id] != 0)) {
        arg2->unk2 = 0;
        return;
    }
    if (arg0->flags & 1) {
        arg2->unk2 = 6;
    } else if (arg0->flags & 0x20000000) {
        arg2->unk2 = 2;
    }
    if (arg2->unk2 != 0) {
        if (arg0->flags & 0x10000000) {
            arg2->unk2 = 0;
        }
        return;
    }
    if (D_8012E828 == 1 || D_8012E828 == 2) {
        arg2->unk2 = 1;
        D_800E7B20[id] = 0.0f;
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
