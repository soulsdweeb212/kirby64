#include "common.h"

extern u32 *D_8004A7C4;
extern u16 D_80048F20[];
extern s32 D_800BE4F0;
extern s32 D_800D6B60;
extern s32 D_800D6B68;
extern s32 D_800D6B88;
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_8015C6D4;
extern s32 D_8015C6D8;
extern s32 D_8015C6DC;
extern s32 D_8015C6E0;
extern s32 D_8015C6E4;

void func_800A7678(s32);
void func_800B8C34(s32);
s32 func_801554F0(void);
s32 func_801555AC(s32);

void func_80155890(s32 arg0) {
    s32 dir;

    if (D_800E9E20[*D_8004A7C4] != 0) {
        D_800E9E20[*D_8004A7C4]--;
        return;
    }
    if (D_80048F20[1] & 0x9000) {
        if (func_801555AC(D_800D6B88)) {
            switch (D_8015C6D4) {
            case 0:
                func_800A7678(0xED);
                D_8015C6D8 = 1;
                D_800D6B68 = D_800BE4F0;
                D_800BE4F0 = 11;
                break;
            case 1:
                func_800A7678(0xED);
                D_800E9C60[*D_8004A7C4] = 1;
                D_8015C6DC = 1;
                D_8015C6E0 = 0;
                break;
            case 2:
                func_800A7678(0xED);
                D_800E9C60[*D_8004A7C4] = 1;
                D_8015C6DC = 2;
                D_8015C6E4 = 0;
                break;
            }
        } else if (D_8015C6D4 == 0) {
            func_800A7678(0xED);
            func_800B8C34(D_800D6B88);
        }
    } else if (D_80048F20[1] & 0x4000) {
        func_800A7678(0x2B);
        D_8015C6D8 = 1;
        D_800D6B68 = D_800BE4F0;
        D_800BE4F0 = D_800D6B60;
    } else {
        dir = func_801554F0();
        if (func_801555AC(D_800D6B88) == 0 && (dir == 2 || dir == -2)) {
            return;
        }
        switch (dir) {
        case 1:
            func_800A7678(0x113);
            D_800E9AA0[*D_8004A7C4] = 1;
            D_8015C6D4 = 0;
            if (D_800D6B88 == 2) {
                D_800D6B88 = 0;
            } else {
                D_800D6B88++;
            }
            break;
        case -1:
            func_800A7678(0x113);
            D_800E9AA0[*D_8004A7C4] = 1;
            D_8015C6D4 = 0;
            if (D_800D6B88 == 0) {
                D_800D6B88 = 2;
            } else {
                D_800D6B88--;
            }
            break;
        case -2:
            func_800A7678(0x113);
            D_800E9AA0[*D_8004A7C4] = 1;
            if (D_8015C6D4 == 0) {
                D_8015C6D4 = 2;
            } else {
                D_8015C6D4--;
            }
            break;
        case 2:
            func_800A7678(0x113);
            D_800E9AA0[*D_8004A7C4] = 1;
            if (D_8015C6D4 == 2) {
                D_8015C6D4 = 0;
            } else {
                D_8015C6D4++;
            }
            break;
        case 0:
            break;
        }
    }
}
