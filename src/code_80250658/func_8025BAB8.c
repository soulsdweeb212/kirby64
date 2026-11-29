#include "common.h"

/* identical to func_8025A978 (matched), with its names changed by decompdecomp */
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800E98E0[];
extern char D_801E2F20[];
typedef struct { char p[0x44]; s32 f44; } A;
typedef struct { char p[4]; s32 f4; } B;
extern B *D_800DFBD0[];
void func_800A8100(s32, s32, s32, s32);
void func_8019F3B0(void);
void func_800A447C(s32, s32, void *);
extern f32 D_800E25D0[], D_800E2950[];
extern s32 D_800EBF60[];
typedef struct { char p[0x34]; f32 f34; } F;
typedef struct { char p[0x18]; F *f18; } G;
extern G *D_800DFBD0g[];
f32 func_8001870C(f32, f32);

void func_80254F2C(A *a) {
    D_800E98E0[*D_8004A7C4] += 1;
    D_800E98E0[*D_8004A7C4] %= 5;
    if (D_800E98E0[*D_8004A7C4] == 0) {
        func_800A8100(6, 2, 0, D_800DFBD0[*D_8004A7C4]->f4);
    }
    if (!(a->f44 & 1)) {
        func_8019F3B0();
    }
}

void func_8025BAB8(s32 a) {
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 3, D_801E2F20 + 0x4C);
    }
}

void func_8026102C(s32 a) {
    f32 v = 0.0f;
    s32 i = D_800EBF60[*D_8004A7C4];
    if (i != -1) {
        v = func_8001870C(D_800E25D0[i] - D_800E25D0[*D_8004A7C4], D_800E2950[i] - D_800E2950[*D_8004A7C4]);
    }
    D_800DFBD0g[*D_8004A7C4]->f18->f34 = v;
}
