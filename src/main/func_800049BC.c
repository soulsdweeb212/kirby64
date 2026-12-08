#include "common.h"

void func_8002D2F0(void *mq, void *msg, s32 flag);
void func_8002D500(void *mq, void *msg, s32 flag);

typedef struct { s32 used; s32 unk4[3]; s32 unk10; s32 unk14; } S_80048F60;
extern S_80048F60 D_80048F60[4];
extern u8 D_80048DE8[];
extern u8 D_80048E10[];
extern u8 D_80048E38[];

void func_800046FC(s32 arg0, s32 arg1);

void func_800047F0(s32 arg0);

typedef struct { s32 unk0; s32 unk4[3]; s32 unk10; s32 unk14; s32 unk18[6]; s32 unk30; s32 unk34; s32 unk38; s32 unk3C; s32 unk40; } S_80048FC0;
extern S_80048FC0 D_80048FC0;
extern u8 D_80048FC4[];

s32 func_800049BC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp1C;
    D_80048FC0.unk10 = arg0;
    D_80048FC0.unk14 = 4;
    D_80048FC0.unk30 = arg1;
    D_80048FC0.unk34 = arg2;
    D_80048FC0.unk38 = arg3;
    D_80048FC0.unk3C = arg4;
    func_8002D2F0(D_80048DE8, D_80048FC4, 0);
    if (arg0 && arg0) {
    }
    func_8002D500(D_80048E38, &sp1C, 1);
    return D_80048FC0.unk40;
}

typedef struct { u16 unk0; u16 pad2; u16 unk4; u16 pad6; u16 unk8; u16 padA; u16 unkC; s8 unkE; s8 unkF; u8 pad10[0xC]; u8 unk1C; u8 pad1D[3]; } S_80048EA0;
typedef struct { u16 unk0; u16 unk2; u16 unk4; u16 unk6; s8 unk8; s8 unk9; } S_80048F20;
extern S_80048EA0 D_80048EA0[4];
extern S_80048F20 D_80048F20[4];
extern s32 D_80048F48;
void func_80003DC0(void);

