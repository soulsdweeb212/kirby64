#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern char func_801EFCE0[], func_801A3278[];
void func_800A447C(s32, s32, void *);
void func_8019BAC8(void);
void func_800A9864(s32, s32, s32);

void func_8027A380(s32 a);

void func_8027A438(s32 a);

void func_8027A4A4(s32 a);

void func_801ECDF8_ovl15(s32 a) {
    D_800E6A10[*D_8004A7C4] = -1.0f;
    func_800A9864(0x100B4, 0x23, 0x10);
    D_800DDC50[*D_8004A7C4] = 0;
}
