#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[], D_800E2950[];
extern s32 D_800EBF60[];
typedef struct { char p[0x34]; f32 f34; } F;
typedef struct { char p[4]; s32 f4; char q[0x10]; F *f18; } G;
extern G *D_800DFBD0[];
f32 func_8001870C(f32, f32);

void func_801DE71C_ovl14(s32 a) {
    f32 v = 0.0f;
    s32 i = D_800EBF60[*D_8004A7C4];
    if (i != -1) {
        v = func_8001870C(D_800E25D0[i] - D_800E25D0[*D_8004A7C4], D_800E2950[i] - D_800E2950[*D_8004A7C4]);
    }
    D_800DFBD0[*D_8004A7C4]->f18->f34 = v;
}
