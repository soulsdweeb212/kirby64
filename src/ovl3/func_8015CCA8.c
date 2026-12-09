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



