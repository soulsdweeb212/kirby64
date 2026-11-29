#include "common.h"

typedef struct { u16 unk0; u16 pad2; u16 unk4; u16 pad6; u16 unk8; u16 padA; u16 unkC; s8 unkE; s8 unkF; u8 pad10[0xC]; u8 unk1C; u8 pad1D[3]; } S_80048EA0;
typedef struct { u16 unk0; u16 unk2; u16 unk4; u16 unk6; s8 unk8; s8 unk9; } S_80048F20;
extern S_80048EA0 D_80048EA0[4];
extern S_80048F20 D_80048F20[4];
extern s32 D_80048F48;
void func_80003DC0(void);

void func_800041A0(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (D_80048EA0[i].unk1C == 0) {
            D_80048F20[i].unk0 = D_80048EA0[i].unk0;
            D_80048F20[i].unk2 = D_80048EA0[i].unk4;
            D_80048F20[i].unk6 = D_80048EA0[i].unkC;
            D_80048F20[i].unk4 = D_80048EA0[i].unk8;
            D_80048F20[i].unk8 = D_80048EA0[i].unkE;
            D_80048F20[i].unk9 = D_80048EA0[i].unkF;
        } else {
            D_80048F20[i].unk8 = D_80048F20[i].unk9 = 0;
            D_80048F20[i].unk0 = D_80048F20[i].unk2 = D_80048F20[i].unk6 = D_80048F20[i].unk4 = 0;
        }
        D_80048EA0[i].unk4 = D_80048EA0[i].unkC = D_80048EA0[i].unk8 = 0;
    }
    func_80003DC0();
    D_80048F48 = 0;
}
