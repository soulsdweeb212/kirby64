#include "common.h"

#define ABSF(x) ((x) < 0 ? -(x) : (x))
typedef struct { u8 pad[0xC]; f32 unkC; f32 unk10; f32 unk14; } S1B50;
extern s32 *D_8004A7C4;
extern S1B50 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern f32 D_800E6A10[];
extern f32 D_801CDC80;
extern f32 D_801CDC84;
extern f32 D_801CDC88;
extern f32 D_801CDC8C;

s32 func_8019CE20(s32 ret) {
    S1B50 *s;
    f32 dx;
    f32 dz;

    ret = FALSE;
    s = D_800E1B50[*D_8004A7C4];
    dx = D_800E25D0[*D_8004A7C4] - s->unkC;
    dz = D_800E2950[*D_8004A7C4] - s->unk14;
    if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        if ((dx >= 0.0f || ABSF(dx) <= D_801CDC80) && (dz >= 0.0f || ABSF(dz) <= D_801CDC84)) {
            ret = TRUE;
        }
    } else if ((dx <= 0.0f || ABSF(dx) <= D_801CDC88) && (dz <= 0.0f || ABSF(dz) <= D_801CDC8C)) {
        ret = TRUE;
    }
    return ret;
}
