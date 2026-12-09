#include "common.h"

extern u8 D_8018E9A8[];
extern u8 D_8018ECD8;
extern u8 *D_80187EB4[][12];
s32 func_80018A44(s32);

void func_801765EC(void) {
    s32 i;
    s32 j;
    s32 k;
    s32 perm1[4];
    s32 perm2[4];
    s32 used[6];

    D_8018E9A8[0] = 0;
    D_8018E9A8[0x51] = 1;
    for (i = 0; i < 6; i++) {
        used[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        while (used[perm1[i] = func_80018A44(6)]) {
        }
        used[perm1[i]] = 1;
    }
    for (i = 0; i < 6; i++) {
        used[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        while (used[perm2[i] = func_80018A44(6)]) {
        }
        used[perm2[i]] = 1;
    }
    for (i = 0; i < 4; i++) {
        k = perm1[i];
        for (j = 0; j < 10; j++) {
            D_8018E9A8[1 + i * 10 + j] = D_80187EB4[D_8018ECD8][k][j];
        }
    }
    for (i = 0; i < 4; i++) {
        k = perm2[i];
        for (j = 0; j < 10; j++) {
            D_8018E9A8[0x29 + i * 10 + j] = D_80187EB4[D_8018ECD8][6 + k][j];
        }
    }
}
