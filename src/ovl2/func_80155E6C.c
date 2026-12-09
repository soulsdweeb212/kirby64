#include "common.h"

extern u32 *D_8004A7C4;
extern u16 D_80048F20[];
extern void *D_800DF150[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800EA1A0[];
extern s32 D_8015C6DC;
extern s32 D_8015C6E4;
void func_800A7678(s32);
s32 func_800AEC70(s32, s32, s32);
s32 func_801554F0(void);
void func_80156054(s32);

void func_80155E6C(s32 arg0) {
    if (D_800E9E20[*D_8004A7C4] != 0) {
        D_800E9E20[*D_8004A7C4]--;
        return;
    }
    if (D_80048F20[1] & 0x9000) {
        switch (D_8015C6E4) {
        case 0:
            func_800A7678(0xED);
            D_8015C6DC = 0;
            D_800E9C60[*D_8004A7C4] = 1;
            return;
        case 1:
            func_800A7678(0xED);
            D_800EA1A0[*D_8004A7C4] = 1;
            D_800E9AA0[func_800AEC70(1, 0, 0x70)] = 0x10;
            D_800DF150[*D_8004A7C4] = 0;
            D_800DF150[*D_8004A7C4] = func_80156054;
            return;
        }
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
    case -2:
    case 2:
        func_800A7678(0x113);
        D_800E9AA0[*D_8004A7C4] = 1;
        if (D_8015C6E4 == 0) {
            D_8015C6E4 = 1;
        } else {
            D_8015C6E4 = 0;
        }
        break;
    }
}
