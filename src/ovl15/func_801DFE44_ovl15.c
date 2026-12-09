#include "common.h"

extern s32 *D_8004A7C4;
typedef struct { char p[0x20]; f32 unk20; } P1;
typedef struct { char p[0xC]; P1 *unkC; char p10[0x14]; P1 *unk24; } P0;
extern P0 *D_800DFBD0[];
extern s32 D_800E9E20[];
extern f32 D_800EA6E0[];
extern f32 D_800E2790[];

void func_801DFE44_ovl15(void) {
    if (D_800E2790[*D_8004A7C4] + D_800DFBD0[*D_8004A7C4]->unk24->unk20 < 35.0f) {
        D_800E9E20[*D_8004A7C4] |= 2;
    } else {
        D_800DFBD0[*D_8004A7C4]->unk24->unk20 -= D_800EA6E0[*D_8004A7C4];
    }
}

typedef struct { char p[8]; s32 unk8; char pC[0x10]; f32 unk1C; } Q1;
typedef struct { char p[0x24]; Q1 *unk24; } Q0;
Q0 *func_801A0464();
void func_80111ECC(Q0 *);
void func_801A04B8();


extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800DE510[];
extern s32 D_800E0D50[];
extern s32 D_800EA1A0[];
extern char D_801E2AF0[];
extern char D_801E54B0[];
void func_800A447C(s32, s32, void *);
void func_800B1EC8(s32, void *);
void func_800AFBB4(s32);
void func_800AFA14(void);


