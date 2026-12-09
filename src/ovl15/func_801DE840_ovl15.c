#include "common.h"

/* identical to func_8026BA5C (matched), with its names changed by decompdecomp */
extern s32 *D_8004A7C4;
extern s32 D_800E0D50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800EA6E0[];
extern struct { s32 pad; struct { char p[0x38]; f32 f; } *b; } *D_800DFBD0[];

void func_8026C584(s32 arg0);

void func_8026BEB4(s32 arg0);

void func_801DE840_ovl15(s32 arg0) {
    D_800E25D0[*D_8004A7C4] = D_800E25D0[D_800E0D50[*D_8004A7C4]];
    D_800E2790[*D_8004A7C4] = D_800E2790[D_800E0D50[*D_8004A7C4]];
    D_800E2950[*D_8004A7C4] = D_800E2950[D_800E0D50[*D_8004A7C4]];
}
