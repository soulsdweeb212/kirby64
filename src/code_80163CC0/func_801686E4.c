#include "common.h"

typedef struct { u16 unk0; u16 unk2; u16 unk4; u16 unk6; u16 unk8; } Cont_80048F20;
extern s32 func_80165AD0(s32);
extern void func_801671E8(s32);
extern void func_80167374(s32, s32);
extern s32 func_80167898(s32);
extern void func_8016A2B8(s32);
extern Cont_80048F20 D_80048F20[];
extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern u8 D_8018E3C4;
extern u8 D_8018E3C8[];
extern u8 D_8018E441;

void func_801686E4(s32 arg0) {
    s32 player = D_800E9AA0[*D_8004A7C4];
    s32 buttons;

    if (D_800E98E0[*D_8004A7C4] != 0) {
        D_800E98E0[*D_8004A7C4]--;
        return;
    }
    if (D_8018E3C4 != 0) {
        return;
    }
    if (D_800E9C60[*D_8004A7C4] != 0) {
        return;
    }
    if (D_8018E3C8[player] != 0) {
        func_8016A2B8(player);
        return;
    }
    buttons = D_80048F20[player].unk2;
    if (buttons & 0x8000) {
        D_800E9C60[*D_8004A7C4] = 1;
        return;
    }
    if (D_8018E441 != 0 && (buttons & 0x4000)) {
        D_800E9C60[*D_8004A7C4] = 3;
    }
    if (func_80167898(player) != 0) {
        func_801671E8(player);
        func_80167374(player, func_80165AD0(player));
    }
}
