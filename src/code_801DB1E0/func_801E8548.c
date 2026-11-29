#include "common.h"

/* identical to func_801E7248 (matched), with its names changed by decompdecomp */
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DDFD0[], D_800DE510[], D_800E9C60[], D_800E9E20[];
extern char D_801F4534, D_801F4540, D_801F454C;
void func_800A447C(s32, s32, void *);
s32 func_801A0D74();
void func_801E6030(void);
void func_800B1EC8(s32, void *);
void func_8019BE9C(s32);
void func_801E8008(void);

void func_801E6E84(void) {
    s32 r = 0;
    if (D_800E9C60[*D_8004A7C4] != 0) {
        r = func_801A0D74();
    }
    if (r == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 3, &D_801F4534);
    }
    if (D_800E9C60[*D_8004A7C4] != 0) {
        func_8019BE9C(1);
        func_801E6030();
    }
}

void func_801E8548(s32 a) {
    if (D_800E9E20[*D_8004A7C4] == 1) {
        D_800DDC50[*D_8004A7C4] = 2;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E8008);
    }
}

void func_801E75E4(s32 a) {
    func_800A447C(D_800DDC50[*D_8004A7C4], 3, &D_801F4540);
}

void func_801E7760(void) {
    s32 r = 0;
    if (D_800E9C60[*D_8004A7C4] != 0) {
        r = func_801A0D74();
    }
    if (r == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 3, &D_801F454C);
    }
    if (D_800E9C60[*D_8004A7C4] != 0) {
        func_801E6030();
    }
}
