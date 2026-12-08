#include "common.h"

/* identical to func_800053B4 (matched), with its names changed by decompdecomp */
extern s16 D_800492D8;
extern s16 D_800492DA;
extern void func_800053B4_x(s32 *);
void func_800075DC(s32 a, s32 b) {
    s32 *p = &a;
    s32 *q = &b;
    D_800492D8 = a;
    D_800492DA = b;
}

typedef struct V16 { s32 a, b, c, d; } V16;
extern V16 D_8004A3F8;
extern s32 D_8004A450;
extern V16 D_8004A468[];
extern void func_80007830(V16 *);
