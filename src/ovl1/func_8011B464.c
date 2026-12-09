#include "common.h"

/* identical to func_801181AC (matched), with its names changed by decompdecomp */
typedef struct { s32 f0, f4, f8, fc, f10, f14, f18; } Ent;
extern s32 D_800DEF90[];
extern s32 *D_8004A7C4;
extern u16 D_800E77A0[];
extern Ent D_80124E14[];
extern f32 D_800E25D0[];
void func_800AA018(s32);

void func_8011B464(s32 *a) {
    s32 i = *a;
    f32 d = D_800E25D0[0] - D_800E25D0[i];
    f32 e;
    Ent *ent;
    if (d < 0.0f) {
        e = -d;
    } else {
        e = d;
    }
    if (e < 240.0f) {
        ent = &D_80124E14[D_800E77A0[i]];
        func_800AA018(ent->f8);
        D_800DEF90[*D_8004A7C4] = ent->f14;
    }
}
