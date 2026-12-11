#include "common.h"

extern s32 D_8018E050[], D_8018E030[];
extern s32 D_800E9FE0[];
extern f32 D_800E25D0[], D_800E2790[];
f32 sqrtf(f32);
s32 func_8015F300(s32, s32);

s32 func_8015EAB4(s32 arg0) {
    s32 k;
    s32 n;
    s32 i, j, t;
    f32 ft;
    s32 a, b;
    f32 dx, dy;
    s32 spD0[28];
    f32 sp58[30];

    n = 0;
    for (k = 0; k != 100; k++) {
        if (n != 0 && D_8018E050[k] == 0xFF) {
            break;
        }
        if (D_8018E050[k] != 0xFF && D_800E9FE0[D_8018E050[k]] == 3) {
            spD0[n] = k;
            n++;
        }
    }
    if (n == 0) {
        return 0xFF;
    }
    if (n == 1) {
        return spD0[0];
    }
    for (i = 0; i < n; i++) {
        dx = D_800E2790[D_8018E050[spD0[i]]] - D_800E2790[D_8018E030[arg0]];
        dy = D_800E25D0[D_8018E050[spD0[i]]] - D_800E25D0[D_8018E030[arg0]];
        sp58[i] = sqrtf(dx * dx + dy * dy);
    }
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (sp58[j] < sp58[i]) {
                ft = sp58[i];
                sp58[i] = sp58[j];
                sp58[j] = ft;
                t = spD0[i];
                spD0[i] = spD0[j];
                spD0[j] = t;
            }
        }
    }
    a = spD0[0];
    b = spD0[1];
    if (func_8015F300(arg0, a) <= func_8015F300(arg0, b)) {
        return a;
    }
    return b;
}
