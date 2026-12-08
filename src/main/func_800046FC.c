#include "common.h"

void func_8002D2F0(void *mq, void *msg, s32 flag);
void func_8002D500(void *mq, void *msg, s32 flag);

typedef struct { s32 used; s32 unk4[3]; s32 unk10; s32 unk14; } S_80048F60;
extern S_80048F60 D_80048F60[4];
extern u8 D_80048DE8[];
extern u8 D_80048E10[];

void func_800046FC(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (D_80048F60[i].used == 0) {
            break;
        }
    }
    if (i == 4) {
        func_8002D500(D_80048E10, &i, 1);
    } else {
        D_80048F60[i].used = 1;
    }
    D_80048F60[i].unk10 = arg0;
    D_80048F60[i].unk14 = arg1;
    func_8002D2F0(D_80048DE8, D_80048F60[i].unk4, 0);
}

typedef struct { u16 unk0; u16 pad2; u16 unk4; u16 pad6; u16 unk8; u16 padA; u16 unkC; s8 unkE; s8 unkF; u8 pad10[0xC]; u8 unk1C; u8 pad1D[3]; } S_80048EA0;
typedef struct { u16 unk0; u16 unk2; u16 unk4; u16 unk6; s8 unk8; s8 unk9; } S_80048F20;
extern S_80048EA0 D_80048EA0[4];
extern S_80048F20 D_80048F20[4];
extern s32 D_80048F48;
void func_80003DC0(void);

