#include "common.h"

typedef struct { u16 unk0; u16 unk2; u16 unk4; u16 unk6; u16 unk8; } Cont_80048F20;
extern void func_8017A3E4(void);
extern void func_8017A71C(s32);
extern void func_8017ABC8(void);
extern void func_8017AD54(void);
extern Cont_80048F20 D_80048F20[];
extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern u8 D_8018ED00;
extern s32 D_8018ED04;

void func_8017B230(s32 arg0) {
    s32 player = D_800E9AA0[*D_8004A7C4];

    if (D_8018ED00 != 0) {
        return;
    }
    if (!(D_80048F20[player].unk0 & 0xF00)) {
        D_800E98E0[*D_8004A7C4] = 0;
    }
    if (D_800E98E0[*D_8004A7C4] != 0) {
        D_800E98E0[*D_8004A7C4]--;
        return;
    }
    if (player == 0) {
        switch (D_8018ED04) {
        case 0:
            func_8017A3E4();
            break;
        case 1:
            func_8017A71C(player);
            break;
        case 2:
            func_8017ABC8();
            break;
        case 3:
            func_8017AD54();
            break;
        }
    } else if (D_8018ED04 == 1) {
        func_8017A71C(player);
    }
}
