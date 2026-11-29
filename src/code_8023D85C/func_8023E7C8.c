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

void D_801DB8A0(s32 a) {
    func_800A447C(D_800DDC50[*D_8004A7C4], 9, &D_801F44B4);
}

void func_8023E7C8(s32 a) {
    if (D_800E9E20[*D_8004A7C4] != 0) {
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], D_801DB8A0);
    }
}

void func_801E3F7C(s32 a) {
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800EA520[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800AA018(0x10339);
    func_800AA864(0x10338, 2);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}

void func_801E4284(s32 a, s32 b, f32 c) {
    if (b == 0 && (s32)c == 1) {
        D_800EA520[*D_8004A7C4] = 1;
        func_800AECC0(0.0f);
    }
}
