#include "common.h"

typedef struct P { u8 pad[0x144]; s32 idx; } P;
extern P D_8018E478[];
extern f32 D_8018EB48[];
extern s32 D_8018E998[];
extern f32 D_800E2950[];
extern f32 D_80187CA4[];
extern f32 D_8018DC70;
extern u8 D_8018E450;
extern s32 func_801716E0(s32);
extern s32 func_80171868(void);

void func_80175F50(s32 arg0) {
    s32 i;
    f32 lim = D_8018DC70;
    for (i = 0; i < 4; i++) {
        s32 v;
        f32 t;
        if (D_8018E478[i].idx == 0 || !(D_800E2950[D_8018E478[i].idx] + D_8018EB48[i] <= lim)) {
            f32 *p = &D_80187CA4[func_801716E0(i)];
            if (D_8018E998[i] == 0) {
                v = 0;
            } else {
                v = (s32)*p;
            }
            t = (f32)v;
            if (D_8018EB48[i] < t) {
                D_8018EB48[i] += 12.0f;
                if (t < D_8018EB48[i]) {
                    D_8018EB48[i] = t;
                }
            }
            if (t < D_8018EB48[i]) {
                D_8018EB48[i] -= 12.0f;
                if (D_8018EB48[i] < t) {
                    D_8018EB48[i] = t;
                }
            }
        }
    }
    if (D_8018E450 == 0 && func_80171868() != 0) {
        D_8018E450 = 0x5A;
    }
}
