#include "common.h"

/* identical to func_80265908 (matched), with its names changed by decompdecomp */
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800E9560[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern char func_801E6614[], func_801E66E0[];
void func_800A447C(s32, s32, void *);
void func_801A3280(void);

void func_80265870(s32 a) {
    func_801A3280();
    func_800A447C(D_800E7880[*D_8004A7C4], 4, func_801E6614 + 0x9C);
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 1, func_801E6614 + 0xAC);
    }
}

void func_80265988(s32 a) {
    D_800E6A10[*D_8004A7C4] = -1.0f;
    D_800DDC50[*D_8004A7C4] = 0;
}

void func_80265948(s32 a) {
    D_800E6A10[*D_8004A7C4] = 1.0f;
    D_800DDC50[*D_8004A7C4] = 0;
}

void func_80265E0C(s32 a) {
    D_800E9560[*D_8004A7C4] = 0;
    func_800A447C(D_800E7880[*D_8004A7C4], 4, func_801E6614 + 0xC0);
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 4, func_801E66E0 + 4);
    }
}
