#include "common.h"

extern u8 D_8018E3C0[];
extern u8 D_8018E3C8[];
extern s32 D_8018E268[];
extern u32 D_8018E288[];
extern u8 D_8018718E[];
extern f32 D_800E2950[];
extern f32 D_800E25D0[];
s32 func_80018A44(s32);
s32 func_801695C8(void);
f32 sqrtf(f32);

s32 func_8016965C(s32 arg0) {
    s32 count;
    s32 mode;
    s32 i;
    s32 best;
    s32 n;
    s32 list[4];
    s32 list2[4];
    f32 dists[4];

    count = 0;
    for (n = 0; n != 4; n++) {
        if (D_8018E3C0[n] != 0) {
            if (n != arg0) {
                list[count++] = n;
            }
        }
    }
    if (!(func_80018A44(16) < D_8018718E[D_8018E3C8[arg0] * 13] && func_801695C8() != 0)) {
        mode = 3;
    } else {
        mode = 4;
    }
    switch (mode) {
        case 0:
            for (i = 0; i < count; i++) {
                dists[i] = sqrtf((D_800E25D0[D_8018E268[list[i]]] - D_800E25D0[D_8018E268[arg0]]) * (D_800E25D0[D_8018E268[list[i]]] - D_800E25D0[D_8018E268[arg0]]) + (D_800E2950[D_8018E268[list[i]]] - D_800E2950[D_8018E268[arg0]]) * (D_800E2950[D_8018E268[list[i]]] - D_800E2950[D_8018E268[arg0]]));
            }
            best = 0;
            for (i = 1; i < count; i++) {
                if (dists[i] < dists[best]) {
                    best = i;
                }
            }
            return list[best];
        case 1:
            best = 0;
            for (i = 1; i < count; i++) {
                if (D_8018E288[list[best]] < D_8018E288[list[i]]) {
                    best = i;
                }
            }
            return list[best];
        case 2:
            best = 0;
            for (i = 1; i < count; i++) {
                if (D_8018E288[list[i]] < D_8018E288[list[best]]) {
                    best = i;
                }
            }
            return list[best];
        case 4:
            best = 0;
            for (i = 0; i < count; i++) {
                if (D_8018E3C8[list[i]] == 0) {
                    list2[best++] = list[i];
                }
            }
            if (best == 0) {
                return list[best];
            }
            return list2[func_80018A44(best)];
        case 3:
            return list[func_80018A44(count)];
    }
}
