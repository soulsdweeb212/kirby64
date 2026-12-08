#include "common.h"

s32 func_800A8358(s32);
void func_80002E48(s32, s32, s32);
extern s32 **D_800D0184[];

typedef struct { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; } S_4C;
typedef struct { u8 pad0[0x14]; f32 unk14; f32 unk18; f32 unk1C; u8 pad20[0x2C]; S_4C *unk4C; } S_A19EC;
typedef struct { u8 pad0[0x44]; s32 unk44; } S_6FB8;
extern S_6FB8 *D_800D6FB8;
S_A19EC *func_800A19EC(s32, s32);

typedef struct { s32 x, y, z; } S_V3;
typedef struct { u8 pad0[0x20]; f32 unk20; f32 unk24; f32 unk28; f32 unk2C; f32 unk30; u8 pad34[8]; S_V3 unk3C; S_V3 unk48; S_V3 unk54; } S_72AC_3C;
typedef struct { u8 pad0[0x3C]; S_72AC_3C *unk3C; } S_72AC;
extern S_72AC *D_800D79BC;
void func_8017644C(S_72AC *);

s32 func_800A8CE0(u32 arg0, s32 arg1);

S_A19EC *func_800A7F74(s32 arg0, s32 arg1, s32 arg2, f32 x, f32 y, f32 z) {
    S_A19EC *o;
    if (!(D_800D6FB8->unk44 & (0x10000 << arg1))) {
        o = func_800A19EC((arg1 << 3) | arg0, arg2);
        if (o != NULL) {
            if (o->unk4C != NULL) {
                o->unk4C->unk4 = x;
                o->unk4C->unk8 = y;
                o->unk4C->unkC = z;
            } else {
                o->unk14 = x;
                o->unk18 = y;
                o->unk1C = z;
            }
            return o;
        }
        return NULL;
    }
    return NULL;
}

