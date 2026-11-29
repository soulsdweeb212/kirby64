#include "common.h"

extern s32 *D_8004A7C4;
typedef struct { char p[0x8]; s32 unk8; s32 unkC; s32 unk10; } S7098;
extern S7098 D_800D7098;
extern s32 D_800DDC50[], D_800E8920[];
extern void *D_800DEF90[];
typedef struct { char p[0x98]; void *f98; } O;
extern O *D_800E1B50[];
extern s32 D_801DAEF4;
extern s32 D_801EF9D8[], D_801EF9F8[];
void func_800B7560(void);
void func_800B33F4(void);
typedef struct { char p[0x1C]; f32 unk1C; f32 unk20; } P1;
typedef struct { char p[0x1C]; P1 *unk1C; s32 unk20; P1 *unk24; } P0;
extern P0 *D_800DFBD0[];
extern s32 D_800E9E20[];
extern f32 D_800EA6E0[];
extern f32 D_800E25D0[];

void func_80273A88(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B7560;
    D_800E1B50[*D_8004A7C4]->f98 = &D_801DAEF4;
    D_800E8920[*D_8004A7C4] = 0;
    func_800B33F4();
    D_800D7098.unk10 = 1;
    D_800D7098.unk8 = 0;
    D_800DDC50[*D_8004A7C4] = D_801EF9D8[D_800D7098.unk8];
}

void func_80274C34(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B7560;
    D_800E1B50[*D_8004A7C4]->f98 = &D_801DAEF4;
    D_800E8920[*D_8004A7C4] = 0;
    func_800B33F4();
    D_800D7098.unk10 = 1;
    D_800D7098.unk8 = 0;
    D_800DDC50[*D_8004A7C4] = D_801EF9F8[D_800D7098.unk8];
}

void func_8026E688(void) {
    if (D_800E25D0[*D_8004A7C4] + D_800DFBD0[*D_8004A7C4]->unk1C->unk1C > 245.0f) {
        D_800E9E20[*D_8004A7C4] |= 8;
    } else {
        D_800DFBD0[*D_8004A7C4]->unk1C->unk1C += D_800EA6E0[*D_8004A7C4];
    }
}

void func_8026DF28(void) {
    if (D_800DFBD0[*D_8004A7C4]->unk24->unk20 > -10.0f) {
        D_800E9E20[*D_8004A7C4] &= ~2;
    } else {
        D_800DFBD0[*D_8004A7C4]->unk24->unk20 -= D_800EA6E0[*D_8004A7C4];
    }
}
