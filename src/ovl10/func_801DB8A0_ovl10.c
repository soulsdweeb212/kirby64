#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern s32 D_800E41D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern s32 D_800EA360[];
extern s32 D_800EA520[];
extern f32 D_800EB320[];
extern f32 D_800D70D8;
extern char D_801E0B24;
typedef struct { f32 x, y, z; } V3;
void func_800A447C(s32, s32, void *);
void func_80019090(V3 *, s32, s32);
void func_800F89C0(V3 *, V3 *);
void func_800AA018(s32);
void func_800AA864(s32, s32);
void func_800AFA14();

void func_801DB8A0_ovl10(s32 a) {
    func_800A447C(D_800DDC50[*D_8004A7C4], 5, &D_801E0B24);
}



