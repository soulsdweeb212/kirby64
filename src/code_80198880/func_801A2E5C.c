#include "common.h"

typedef struct { u8 pad[0x14]; f32 unk14; f32 unk18; } S84;
typedef struct { u8 pad[0x84]; S84 *unk84; } S1B50;
s32 func_801A2C78(f32);
extern s32 *D_8004A7C4;
extern S1B50 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern s32 D_800E5F90[];
extern s32 D_800E6150[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern f32 D_801CDF98;
extern u32 func_8012BB68[];

void func_801A2E5C(s32 arg0) {
    S1B50 *s = D_800E1B50[*D_8004A7C4];
    S84 *p = s->unk84;

    if (func_801A2C78(p->unk18) != 0) {
        D_800E8AE0[*D_8004A7C4] &= ~1;
        D_800E8920[*D_8004A7C4] = 0;
        D_800E2790[*D_8004A7C4] += D_801CDF98;
        if (D_800E2790[*D_8004A7C4] < D_800E2CD0[*D_8004A7C4] && (D_800E8AE0[*D_8004A7C4] & 2) &&
            ((func_8012BB68[0x4E] >> 19) & 0x1C0)) {
            D_800E5F90[*D_8004A7C4] = D_800E6150[*D_8004A7C4];
            D_800E6BD0[*D_8004A7C4] = D_800E6D90[*D_8004A7C4];
            D_800E25D0[*D_8004A7C4] = D_800E2B10[*D_8004A7C4];
            D_800E2790[*D_8004A7C4] = D_800E2CD0[*D_8004A7C4];
            D_800E2950[*D_8004A7C4] = D_800E2E90[*D_8004A7C4];
        }
    }
}
