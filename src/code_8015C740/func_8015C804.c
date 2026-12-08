#include "common.h"

typedef struct {
    u8 pad0[0x1C];
    u16 unk1C;
    u16 unk1E;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
} S_8015C804;

extern s32 D_8018E030[];
extern s32 D_8018E050[];
extern f32 D_800E25D0[];

void func_8015C804(S_8015C804 *arg0, f32 arg1, f32 arg2) {
    arg0->unk20 = arg1 - (arg0->unk1C * arg0->unk28) / 2;
    arg0->unk24 = arg2 - (arg0->unk1E * arg0->unk2C) / 2;
}

