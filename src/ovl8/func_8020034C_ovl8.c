#include "common.h"

typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[0x28 - 0x8];
    f32 unk28;
    s32 unk2C;
} Unk1B50;

typedef struct {
    u8 pad0[0x30];
    f32 unk30;
} Unk10;

typedef struct {
    u8 pad0[0x10];
    Unk10 *unk10;
} Unk3C;

typedef struct {
    u8 pad0[0x3C];
    Unk3C *unk3C;
} Arg0;

extern s32 *D_8004A7C4;
extern Unk1B50 *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E4390[];
extern s32 D_800E5F90[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern f32 D_800EB160[];

void func_8020034C_ovl8(Arg0 *arg0) {
    Unk1B50 *v0;
    Unk10 *a2;

    v0 = D_800E1B50[*D_8004A7C4];
    a2 = arg0->unk3C->unk10;
    v0->unk2C = D_800E5F90[*D_8004A7C4];
    v0->unk28 = D_800E6BD0[*D_8004A7C4];
    v0->unk4 = D_800E2790[*D_8004A7C4];
    D_800EB160[*D_8004A7C4] = D_800E4390[*D_8004A7C4];
    if (D_800E4390[*D_8004A7C4] < 3.1415927f) {
        D_800E6A10[*D_8004A7C4] = -1.0f;
    }
    if (D_800E4390[*D_8004A7C4] >= 3.1415927f) {
        D_800E6A10[*D_8004A7C4] = 1.0f;
        D_800E4390[*D_8004A7C4] = -D_800E4390[*D_8004A7C4];
    }
    D_800E4390[*D_8004A7C4] -= 1.5707964f;
    a2->unk30 = D_800E4390[*D_8004A7C4];
    D_800E4390[*D_8004A7C4] = 0.0f;
}
