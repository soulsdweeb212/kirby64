#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern u8 D_800E7880[];
extern char func_801EFCE0[];
void func_800A447C(s32, s32, void *);
void func_801A3280(void);
void func_8019BAC8(void);

s32 func_80276D0C_filler(s32 a, s32 b) { return a + b + 1; }

void func_801E8CAC_ovl15(s32 a) {
    func_801A3280();
    func_8019BAC8();
    func_800A447C(D_800E7880[*D_8004A7C4], 4, func_801EFCE0 + 0x58);
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 5, func_801EFCE0 + 0x68);
    }
}
