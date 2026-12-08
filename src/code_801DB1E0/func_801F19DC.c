#include "common.h"

/* identical to func_80152220 (matched), with its names changed by decompdecomp */
extern s32 *D_8004A7C4;
extern f32 D_800E41D0[];
extern s32 D_8015C694;

void func_80153AB0(s32 arg0);

typedef struct { u32 w0; u32 w1; } Gfx15;
extern char D_8015A790[];

void func_801552F8(Gfx15 **a);

extern u32 D_800BE560[];
extern u8 D_800D6BE0[][6];

s32 func_801F19DC(s32 arg0, u32 arg1) {
    if (arg1 >= D_800BE560[arg0]) {
        return 0;
    }
    return D_800D6BE0[arg0][arg1] & 3;
}

extern s32 D_8015C69C;

