#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern u8 D_800E7880[];
extern char func_801EFCE0[];
void func_800A447C(s32, s32, void *);
void func_801A3280(void);
void func_8019BAC8(void);

void func_8027B2F0_filler1(void) {}
void func_8027B2F0_filler2(void) {}

void func_801ED290_ovl15(s32 a) {
    func_801A3280();
    func_8019BAC8();
    func_800A447C(D_800E7880[*D_8004A7C4], 4, func_801EFCE0 + 0xA4);
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 3, func_801EFCE0 + 0xB4);
    }
}
