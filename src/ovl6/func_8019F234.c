#include "common.h"

extern f32 D_800E7B20[];
extern s32 D_800E8E60[], D_800DD710[];
extern u16 D_800E77A0[];
typedef struct { u8 pad[0x44]; u32 unk44; } Obj44;
extern Obj44 *D_800DE350[];
extern void func_800A4270(char *, s32);
extern char D_801CDADC[];

s32 func_8019F234(s32 arg0) {
    if (0.0f == D_800E7B20[arg0] || D_800E8E60[arg0] == 1 || (D_800DE350[arg0]->unk44 & 1)) {
        return 1;
    }
    switch (D_800DD710[arg0]) {
    case 0x17:
        switch ((u32) D_800E77A0[arg0]) {
        case 4: case 5: case 12: case 16: case 17: case 19: case 23: case 24: case 0x3F: case 0x42: case 0x44: case 0x49:
        case 0x4B: case 0x4C: case 0x62:
            return 1;
        default:
            return 0;
        }
    case 0x1A:
        switch ((u32) D_800E77A0[arg0]) {
        case 1: case 6: case 7: case 11: case 19: case 26: case 27: case 28: case 37: case 45:
            return 0;
        default:
            return 1;
        }
    case 0x18:
        return 0;
    case 0x19:
        return 1;
    default:
        func_800A4270(D_801CDADC, D_800DD710[arg0]);
        return 1;
    }
}
