#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DDA90[];
extern u8 D_800E7880[];
extern char func_801EFCE0[];
void func_801A3280(void);
void func_800A447C(s32, s32, void *);
void func_8019BAC8(void);

void filler_a(void) {}

void func_801ECD28_ovl15(s32 a) {
    func_801A3280();
    D_800DDA90[*D_8004A7C4] = 0x26;
    func_8019BAC8();
    func_800A447C(D_800E7880[*D_8004A7C4], 1, func_801EFCE0 + 0x9C);
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 1, func_801EFCE0 + 0xA0);
    }
}
