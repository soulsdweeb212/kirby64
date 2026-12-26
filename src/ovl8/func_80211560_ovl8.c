#include "common.h"

typedef struct S3 {
    u8 pad0[0x30];
    f32 unk30;
} S3;

typedef struct S2 {
    u8 pad0[0x10];
    S3 *unk10;
} S2;

typedef struct S1 {
    u8 pad0[0x3C];
    S2 *unk3C;
} S1;

extern s32 *D_8004A7C4;
extern S1 *D_800DE350[];
extern f32 D_800EA6E0[];
extern f32 D_8021DD48;
extern f32 D_8021DD4C;

void func_8021134C_ovl8(void);

void func_80211560_ovl8(void) {
    func_8021134C_ovl8();
    if (D_8021DD48 < D_800EA6E0[*D_8004A7C4]) {
        D_800EA6E0[*D_8004A7C4] = D_8021DD48;
    }
    if (D_800EA6E0[*D_8004A7C4] < D_8021DD4C) {
        D_800EA6E0[*D_8004A7C4] = D_8021DD4C;
    }
    D_800DE350[*D_8004A7C4]->unk3C->unk10->unk30 = D_800EA6E0[*D_8004A7C4];
}
