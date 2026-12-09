#include "common.h"

/* identical to func_801E4030 (matched), with its names changed by decompdecomp */
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800DE510[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800EA520[];
extern char D_801F44B4;
void func_800A447C(s32, s32, void *);
void func_800B1EC8(s32, void *);
void func_800AA018(s32);
void func_800AA864(s32, s32);
void func_800AFA14();
void func_800AECC0(f32);
void D_801DB8A0(s32 a);

void D_801DB8A0(s32 a);

void func_801DC158_ovl10(s32 a) {
    if (D_800E9E20[*D_8004A7C4] != 0) {
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], D_801DB8A0);
    }
}


