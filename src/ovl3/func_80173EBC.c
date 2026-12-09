#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E2410[];
extern f32 D_800E2950[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_8018E478[][82];
extern f32 D_8018EB48[];

void func_80173EBC(s32 arg0) {
    switch (D_800E9AA0[*D_8004A7C4]) {
        case 0:
            D_800E2950[*D_8004A7C4] = D_800E2950[D_8018E478[D_800E98E0[*D_8004A7C4]][D_800E9AA0[*D_8004A7C4]]] - 350.0f;
            break;
        case 100:
            D_800E2950[*D_8004A7C4] = D_800E2950[D_8018E478[D_800E98E0[*D_8004A7C4]][D_800E9AA0[*D_8004A7C4]]] + 300.0f;
            break;
        default:
            D_800E2950[*D_8004A7C4] = D_800E2950[D_8018E478[D_800E98E0[*D_8004A7C4]][D_800E9AA0[*D_8004A7C4]]] + 280.0f;
            break;
    }
    D_800E2410[*D_8004A7C4] = D_8018EB48[D_800E98E0[*D_8004A7C4]];
}
