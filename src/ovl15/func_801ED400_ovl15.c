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

void func_8027B2F0(s32 a);

void func_8027B398(s32 a);

void func_8027B41C(s32 a);

void func_801ED400_ovl15(s32 a) {
    D_800E6A10[*D_8004A7C4] = -1.0f;
    D_800DDC50[*D_8004A7C4] = 2;
}
