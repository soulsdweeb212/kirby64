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

void func_80240478(void);

void func_801DE038_ovl10(void) {
    if (D_800E9C60[*D_8004A7C4] != 0) {
        func_801A0D74();
    }
    func_800A447C(D_800DDFD0[*D_8004A7C4], 5, func_801E0B94 + 0x1C);
    func_8019BE9C(6);
    if (D_800E9C60[*D_8004A7C4] != 0) {
        if (D_800EA1A0[*D_8004A7C4] != 0) {
            func_801DDE08_ovl10();
        }
        func_801DDBA4_ovl10();
    }
}

