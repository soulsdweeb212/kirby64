#include "common.h"

void func_800A8578(s32);
s32 func_800A8358(s32);
void func_80002E48(s32, s32, s32);
extern s32 D_800DFBD0[];
extern s32 **D_800D0184[];

typedef struct { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; } S_4C;
typedef struct { u8 pad0[0x14]; f32 unk14; f32 unk18; f32 unk1C; u8 pad20[0x2C]; S_4C *unk4C; } S_A19EC;
typedef struct { u8 pad0[0x44]; s32 unk44; } S_6FB8;
extern S_6FB8 *D_800D6FB8;
S_A19EC *func_800A19EC(s32, s32);

typedef struct { s32 w[9]; } S_24;
typedef struct { u8 pad0[0x20]; f32 unk20; f32 unk24; f32 unk28; f32 unk2C; f32 unk30; u8 pad34[8]; S_24 unk3C; } S_72AC_3C;
typedef struct { u8 pad0[0x3C]; S_72AC_3C *unk3C; } S_72AC;
extern S_72AC *D_800D79BC;
void func_8017644C(S_72AC *);

void func_800A99E4(s32 arg0) {
    if (D_800DFBD0[arg0] != -1) {
        func_800A8578(D_800DFBD0[arg0] | 1);
    }
    D_800DFBD0[arg0] = -1;
}



