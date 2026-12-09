#include "common.h"
extern s32 *D_8004A7C4;

#define ABSF(x) ((x) < 0.0f ? -(x) : (x))
typedef struct { s32 a; s32 b; s32 c; f32 d; f32 e; } S14;
typedef struct { s32 unk0; f32 pos[3]; S14 unk10; f32 unk24; } S84;
typedef struct { u8 pad[0x84]; S84 *unk84; } S1B50;
extern f32 D_800E17D0[];
extern S1B50 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E6A10[];

void func_801A2ADC(S14 *arg0) {
    S84 *p;
    S1B50 *s = D_800E1B50[*D_8004A7C4];

    p = s->unk84;
    if (p != NULL) {
        p->pos[0] = D_800E25D0[*D_8004A7C4];
        p->pos[1] = D_800E2790[*D_8004A7C4];
        p->pos[2] = D_800E2950[*D_8004A7C4];
        p->unk10 = *arg0;
        if (D_800E6A10[*D_8004A7C4] == 1.0f) {
            p->unk10.d = ABSF(p->unk10.d);
            p->unk10.e = -ABSF(p->unk10.e);
        } else {
            p->unk10.d = -ABSF(p->unk10.d);
            p->unk10.e = ABSF(p->unk10.e);
        }
        p->unk24 = D_800E17D0[*D_8004A7C4];
    }
}
