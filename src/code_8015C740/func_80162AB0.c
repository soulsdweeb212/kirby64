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

extern u8 D_800D6BB9;
extern u8 D_800D6BBA;
extern u8 D_800D6BBB;
extern s32 D_8018E030[];
extern s32 D_8018E050[];
extern f32 D_800E25D0[];

u8 func_8015CCA8(s32 arg0) {
    switch (arg0) {
    case 0x1D:
        return D_800D6BB9;
    case 0x1E:
        return D_800D6BBB;
    case 0x1F:
        return D_800D6BBA;
    }
}

void func_8015C804(S_8015C804 *arg0, f32 arg1, f32 arg2) {
    arg0->unk20 = arg1 - (arg0->unk1C * arg0->unk28) / 2.0f;
    arg0->unk24 = arg2 - (arg0->unk1E * arg0->unk2C) / 2.0f;
}

s32 func_8015F5DC(s32 arg0, s32 arg1) {
    f32 a = D_800E25D0[D_8018E030[arg0]];
    f32 b = D_800E25D0[D_8018E050[arg1]];
    f32 d = (a < b) ? -(a - b) : (a - b);
    if (d < 200.0f) {
        return 2;
    }
    if (a < b) {
        return 1;
    }
    return 0;
}

s32 func_80162AB0(s32 arg0, f32 arg1, f32 arg2) {
    f32 a = D_800E25D0[D_8018E030[arg0]];
    f32 d = (a < arg1) ? -(a - arg1) : (a - arg1);
    if (d < arg2) {
        return 1;
    }
    return 0;
}
