#include "common.h"

extern u32 *D_8004A7C4;
extern u16 D_80048F20[];
extern s32 D_800BE4F0;
extern s32 D_800D6B68;
extern s32 D_800D6B6C;
extern s32 D_800D6B88;
extern s32 D_800D71C0;
extern s32 D_800D71C4;
extern s32 D_800D71C8;
extern s32 D_800D71CC;
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_8015C6D8;
extern s32 D_8015C6DC;
extern s32 D_8015C6E0;

void func_800A7678(s32);
s32 func_801554F0(void);
u8 func_80157258(s32, s32);

void func_80155C00(s32 arg0) {
    if (D_800E9E20[*D_8004A7C4] != 0) {
        D_800E9E20[*D_8004A7C4]--;
        return;
    }
    if (D_80048F20[1] & 0x9000) {
        func_800A7678(0xED);
        D_8015C6D8 = 1;
        D_800D6B68 = D_800BE4F0;
        switch (D_8015C6E0) {
        case 5:
            D_800BE4F0 = 0x16;
            return;
        case 3:
            D_800BE4F0 = 0x19;
            return;
        case 0:
            D_800BE4F0 = 0x1B;
            D_800D71C0 = 0;
            D_800D71C4 = 0;
            D_800D71C8 = 0;
            D_800D71CC = 0;
            return;
        case 4:
            D_800BE4F0 = 0x1A;
            D_800D6B6C = 0;
            return;
        case 2:
            D_800BE4F0 = 0x17;
            return;
        case 1:
            D_800BE4F0 = 0x18;
            return;
        }
        return;
    }
    if (D_80048F20[1] & 0x4000) {
        func_800A7678(0x2B);
        D_8015C6DC = 0;
        D_800E9C60[*D_8004A7C4] = 1;
        return;
    }
    switch (func_801554F0()) {
    case 0:
        break;
    case 2:
        func_800A7678(0x113);
        D_800E9AA0[*D_8004A7C4] = 1;
        do {
            if (D_8015C6E0 == 0) {
                D_8015C6E0 = 5;
            } else {
                D_8015C6E0--;
            }
        } while (func_80157258(D_800D6B88, D_8015C6E0) == 0);
        break;
    case -2:
        func_800A7678(0x113);
        D_800E9AA0[*D_8004A7C4] = 1;
        do {
            if (D_8015C6E0 == 5) {
                D_8015C6E0 = 0;
            } else {
                D_8015C6E0++;
            }
        } while (func_80157258(D_800D6B88, D_8015C6E0) == 0);
        break;
    }
}
