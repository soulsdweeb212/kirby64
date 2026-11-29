#include "common.h"

extern s32 *D_8004A7C4;
typedef struct { char p[0x20]; f32 unk20; } P1;
typedef struct { char p[0xC]; P1 *unkC; char p10[0x14]; P1 *unk24; } P0;
extern P0 *D_800DFBD0[];
extern s32 D_800E9E20[];
extern f32 D_800EA6E0[];
extern f32 D_800E2790[];

void func_8026DEA4(void) {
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

void func_8027D38C(s32 arg0) {
    Q0 *p = func_801A0464();
    if (p != NULL) {
        if (arg0 != 0) {
            p->unk24->unk8 = arg0;
            p->unk24->unk1C = D_800DFBD0[*D_8004A7C4]->unkC->unk20;
        }
        func_80111ECC(p);
    }
    func_80111ECC(p);
    func_801A04B8();
}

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

void func_80285B18(s32 a, s32 b, f32 c) {
    if (D_800DDC50[*D_8004A7C4] != 4 && D_800EA1A0[D_800E0D50[*D_8004A7C4]] != 0) {
        D_800DDC50[*D_8004A7C4] = 4;
        func_800B1EC8(D_800DE510[*D_8004A7C4], D_801E2AF0);
    } else {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 5, D_801E54B0);
    }
}

void func_80285F78(s32 a, s32 b, f32 c) {
    D_800DDFD0[*D_8004A7C4] = 4;
    func_800AFBB4(0);
    func_800AFA14();
}
