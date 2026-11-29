#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DDFD0[], D_800DE510[], D_800DE350[], D_800E9C60[], D_800E9E20[], D_800E9720[], D_800EA1A0[];
extern s32 *D_800E1B50[];
extern char func_801E0B94[], func_801DC0EC[];
void func_801DB2BC(s32, f32);
void func_800A7678(s32);
void func_800A447C(s32, s32, void *);
void func_800B1EC8(s32, void *);
void func_801A0D74(void);
void func_8019BE9C(s32);
void func_801DDE08(void);
void func_801DDBA4(void);

void func_802403F0(void) {
    s32 *p = D_800E1B50[*D_8004A7C4];
    s32 a = D_800DE350[*D_8004A7C4];
    p[0x70 / 4] = 2;
    p[0x68 / 4] = 0x15;
    p[0x6C / 4] = 1;
    D_800EA1A0[*D_8004A7C4] = 1;
    func_801DB2BC(a, 1.0f);
    func_800A7678(0x1C9);
}

void func_80240478(void) {
    s32 *o = D_800E1B50[*D_8004A7C4];
    s32 a = D_800DE350[*D_8004A7C4];
    if (--o[0x70 / 4] == 0) {
        o[0x70 / 4] = 2;
        if ((o[0x6C / 4] ^= 1) != 0) {
            func_801DB2BC(a, 1.0f);
        } else {
            func_801DB2BC(a, 0);
        }
        if (--o[0x68 / 4] == 0) {
            D_800EA1A0[*D_8004A7C4] = 0;
        }
    }
}

void func_802406A8(void) {
    if (D_800E9C60[*D_8004A7C4] != 0) {
        func_801A0D74();
    }
    func_800A447C(D_800DDFD0[*D_8004A7C4], 5, func_801E0B94 + 0x1C);
    func_8019BE9C(6);
    if (D_800E9C60[*D_8004A7C4] != 0) {
        if (D_800EA1A0[*D_8004A7C4] != 0) {
            func_801DDE08();
        }
        func_801DDBA4();
    }
}

void func_80240038(s32 a) {
    if (D_800E9E20[*D_8004A7C4] != 0) {
        D_800E9720[*D_8004A7C4] = 0;
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DC0EC + 0x16C);
    }
}
