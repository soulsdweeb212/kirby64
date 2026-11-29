#include "common.h"

typedef struct {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x44 - 0x34];
    s32 unk44;
    u8 pad48[0x68 - 0x48];
    u16 unk68;
    u8 pad6A[0xD2 - 0x6A];
    u16 unkD2;
} Unk8012E7C0;
typedef struct { u8 pad[4]; s32 unk4; } Unk800DFBD0;
typedef struct { u8 pad[4]; u8 unk4; u8 unk5; u8 unk6; u8 unk7; } Unk30;
typedef struct { u8 pad[0x30]; Unk30 *unk30; } Unk4;
typedef struct { u8 pad[4]; Unk4 *unk4; } Unk80129114;
void func_80153A18(void);
void func_800FF200(s32);
void func_800A7678(s32);
f32 func_800F8824(s32, s32);
s32 D_80227D4C(void);
void D_802271A8(s32);
void func_8011EBD4(void);
void func_8011D4A4(f32);
void func_8016854C(void *, s32, f32);
s32 func_800BBFE0(f32);
void func_800B1EC8(s32, void *);
extern u32 *D_8004A7C4;
extern s32 D_800BE4F8;
extern s32 D_800BE4FC;
extern s32 D_800BE52C;
extern s32 D_800BE530;
extern s32 D_800BE534;
extern s32 D_800BE538;
extern s32 D_800D6B54;
extern f32 D_800D6E50;
extern u16 D_800D6FEA;
extern s32 D_800DE510[];
extern Unk800DFBD0 *D_800DFBD0[];
extern s32 D_800E17D0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E4010[];
extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern f32 D_800E7B20[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern Unk80129114 *D_80129114;
extern s32 D_8012BCAC;
extern Unk8012E7C0 D_8012E7C0;
extern s32 D_8012E944;
extern u8 D_801926B4[];
extern u8 D_802260FC[];
extern f32 D_8022F908;
extern f32 D_8022F90C;

void func_8029EF68(s32 arg0) {
    Unk30 *p;

    func_80153A18();
    func_800FF200(D_8012E944);
    if (D_800E8920[*D_8004A7C4] != 0) {
        if (D_800E3210[*D_8004A7C4] != 0.0f) {
            D_800E3750[*D_8004A7C4] = 0.0f;
            D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
            D_800E3C90[*D_8004A7C4] = D_8022F908;
            if (D_800E5F90[*D_8004A7C4] != 2 && D_800E5F90[*D_8004A7C4] != 3) {
                func_800A7678(0x142);
            }
        }
        D_800E4010[*D_8004A7C4] = -func_800F8824(D_8012BCAC, D_800E17D0[*D_8004A7C4]);
    } else {
        D_800E3750[*D_8004A7C4] = D_8022F90C;
        D_800E3C90[*D_8004A7C4] = 18.0f;
    }
    if (D_8012E7C0.unk44 != 7 && D_80227D4C() != 0) {
    } else {
        switch (D_8012E7C0.unk44) {
            case 0:
                if (D_800D6FEA & 0x8000) {
                    D_8012E7C0.unk44 = 1;
                } else if (D_800E3210[*D_8004A7C4] < 0.0f) {
                    D_8012E7C0.unk44 = 2;
                }
                break;
            case 1:
                if (D_8012E7C0.unkD2 == 0) {
                    func_8011EBD4();
                }
                break;
            case 2:
                if (D_800E8920[*D_8004A7C4] != 0) {
                    D_8012E7C0.unk44 = 3;
                }
                break;
            case 3:
                if (D_8012E7C0.unk30 != 0) {
                    D_8012E7C0.unk44 = 0;
                } else if (D_800D6FEA & 0x8000) {
                    D_8012E7C0.unk44 = 1;
                } else if (D_800E3210[*D_8004A7C4] < 0.0f) {
                    D_8012E7C0.unk44 = 2;
                }
                break;
            case 4:
                break;
            case 5:
                if (D_8012E7C0.unk30 != 0) {
                    if (D_800E8920[*D_8004A7C4] != 0) {
                        D_8012E7C0.unk44 = 0;
                    } else {
                        D_8012E7C0.unk44 = 2;
                    }
                }
                break;
            case 6:
                if (D_8012E7C0.unk30 == 0) {
                    return;
                }
                p = D_80129114->unk4->unk30;
                D_800BE52C = p->unk4;
                D_800BE530 = p->unk5;
                D_800BE534 = p->unk6;
                D_800BE538 = p->unk7;
                D_800BE4FC = 2;
                D_800BE4F8 = 2;
                D_8012E7C0.unk30 = 0;
                return;
            case 7:
                break;
        }
        if (D_800E7B20[*D_8004A7C4] != 0.0f && D_800D6B54 == 0 && D_8012E7C0.unk44 != 4) {
            func_8011D4A4(1.0f);
            func_8016854C(D_801926B4, D_800DFBD0[*D_8004A7C4]->unk4, 1.0f);
        }
    }
    if (D_8012E7C0.unk44 != D_800E98E0[*D_8004A7C4]) {
        if (D_8012E7C0.unk44 == 4) {
            if (D_8012E7C0.unk68 == 3) {
                D_800D6E50 += 1.0f;
            }
            if (func_800BBFE0(-1.0f) == 0) {
                D_8012E7C0.unk44 = 5;
            } else {
                D_800E64D0[*D_8004A7C4] = 7.5f;
            }
        }
        func_800B1EC8(D_800DE510[*D_8004A7C4], D_802260FC);
        D_800E98E0[*D_8004A7C4] = D_8012E7C0.unk44;
    }
    if (D_8012E7C0.unk44 != 7) {
        D_802271A8(D_8012E7C0.unk44);
    }
}
