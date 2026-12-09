#include "common.h"

typedef struct { u16 unk0; u16 unk2; } Cont_80048F20;
extern void func_800B8E00(s32);
extern Cont_80048F20 D_80048F20;
extern s32 *D_8004A7C4;
extern s32 D_800D6B88;
extern void *D_800DF150[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800EA1A0[];
extern s32 D_8015C6D4;
extern s32 D_8015C6DC;
extern s32 D_8015C6E4;
extern void func_80155E6C(void);

void func_80156054(s32 arg0) {
    if (D_800E9E20[*D_8004A7C4] != 0) {
        D_800E9E20[*D_8004A7C4]--;
        return;
    }
    switch (D_800EA1A0[*D_8004A7C4]) {
    case 1:
        if (D_80048F20.unk2 & 0xD000) {
            D_800EA1A0[*D_8004A7C4] = 4;
            D_8015C6E4 = 0;
            D_800DF150[*D_8004A7C4] = 0;
            D_800DF150[*D_8004A7C4] = func_80155E6C;
        }
        break;
    case 2:
        func_800B8E00(D_800D6B88);
        D_8015C6DC = 0;
        D_8015C6D4 = 0;
        D_800E9C60[*D_8004A7C4] = 1;
        break;
    }
}
