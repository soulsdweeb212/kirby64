#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern char func_801EFCE0[];
void func_800A447C(s32, s32, void *);
void func_801A3280(void);
void func_8019BAC8(void);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);

void func_8027B2F0(s32 a) {
    func_801A3280();
    func_8019BAC8();
    func_800A447C(D_800E7880[*D_8004A7C4], 4, func_801EFCE0 + 0xA4);
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 3, func_801EFCE0 + 0xB4);
    }
}

void func_8027B398(s32 a) {
    D_800E6A10[*D_8004A7C4] = -1.0f;
    func_800A9864(0x10079, 0x23, 0x10);
    func_800AA018(0x10493);
    func_800AA018(0x10492);
    D_800DDC50[*D_8004A7C4] = 0;
}

void func_8027B41C(s32 a) {
    D_800E6A10[*D_8004A7C4] = -1.0f;
    D_800DDC50[*D_8004A7C4] = 1;
}

void func_8027B460(s32 a) {
    D_800E6A10[*D_8004A7C4] = -1.0f;
    D_800DDC50[*D_8004A7C4] = 2;
}
