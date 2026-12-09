#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DDFD0[], D_800DE510[], D_800DE350[], D_800E9C60[], D_800E9E20[], D_800E9720[], D_800EA1A0[];
extern s32 *D_800E1B50[];
extern char func_801E0B94[], func_801DC0EC[];
void func_801DB2BC_ovl10(s32, f32);
void func_800A7678(s32);
void func_800A447C(s32, s32, void *);
void func_800B1EC8(s32, void *);
void func_801A0D74(void);
void func_8019BE9C(s32);
void func_801DDE08_ovl10(void);
void func_801DDBA4_ovl10(void);

void func_802403F0(void);

void func_801DDE08_ovl10(void) {
    s32 *o = D_800E1B50[*D_8004A7C4];
    s32 a = D_800DE350[*D_8004A7C4];
    if (--o[0x70 / 4] == 0) {
        o[0x70 / 4] = 2;
        if ((o[0x6C / 4] ^= 1) != 0) {
            func_801DB2BC_ovl10(a, 1.0f);
        } else {
            func_801DB2BC_ovl10(a, 0);
        }
        if (--o[0x68 / 4] == 0) {
            D_800EA1A0[*D_8004A7C4] = 0;
        }
    }
}


