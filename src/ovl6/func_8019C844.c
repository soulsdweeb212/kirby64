#include "common.h"

typedef struct { u8 pad[0x3C]; u8 unk3C; } S1B50;
extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern S1B50 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern f32 D_800E9020[];
extern f32 D_801CDC58;
extern f32 D_801CDC5C;

void func_8019C844(f32 *arg0) {
    S1B50 *s = D_800E1B50[*D_8004A7C4];
    if (s->unk3C != 0) {
        s->unk3C = 0;
    }
    if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        D_800E17D0[*D_8004A7C4] += D_801CDC58;
    } else {
        D_800E17D0[*D_8004A7C4] -= D_801CDC5C;
    }
    D_800E9020[*D_8004A7C4] = 0;
    D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
    D_800E64D0[*D_8004A7C4] = arg0[0] * D_800E6A10[*D_8004A7C4];
    D_800E6690[*D_8004A7C4] = arg0[1] * D_800E6A10[*D_8004A7C4];
    if (arg0[2] < 0.0f) {
        D_800E6850[*D_8004A7C4] = -arg0[2];
    } else {
        D_800E6850[*D_8004A7C4] = arg0[2];
    }
}
