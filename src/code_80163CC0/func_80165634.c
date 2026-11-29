#include "common.h"

typedef struct { s32 *p[4]; } PT;
typedef struct { s32 v[4]; } VT;
extern s32 D_800D71B8;
extern PT D_801869BC, D_801869CC, D_801869DC;
extern VT D_801869EC;
extern u16 D_80048F20[][5];
extern s32 D_8018E260, D_8018E264, D_8018E268[], D_8018E288[], D_8018E3A0[], D_8018E428[], D_8018E420;
extern u8 D_8018E3C0[], D_8018E3C4, D_8018E3C8[], D_8018E441, D_8018E438, D_8018E298, D_8018E425, D_8018E424;

void func_80165634(void) {
    s32 pad[3];
    PT sp6C = D_801869BC;
    PT sp5C = D_801869CC;
    PT sp4C = D_801869DC;
    VT sp3C = D_801869EC;
    s32 i;
    D_8018E260 = 0;
    D_8018E264 = 0;
    for (i = 0; i != 4; i += 2) {
        D_8018E268[i] = 0;
        D_8018E288[i] = 5;
        D_8018E3C0[i] = 1;
        D_8018E428[i] = 0;
        D_8018E3A0[i * 2] = *sp6C.p[i];
        D_8018E3A0[i * 2 + 1] = *sp5C.p[i];
        if (*sp4C.p[i] == 1) D_8018E3C8[i] = sp3C.v[D_800D71B8];
        else D_8018E3C8[i] = 0;
        D_8018E268[i + 1] = 0;
        D_8018E288[i + 1] = 5;
        D_8018E3C0[i + 1] = 1;
        D_8018E428[i + 1] = 0;
        D_8018E3A0[i * 2 + 2] = *sp6C.p[i + 1];
        D_8018E3A0[i * 2 + 3] = *sp5C.p[i + 1];
        if (*sp4C.p[i + 1] == 1) D_8018E3C8[i + 1] = sp3C.v[D_800D71B8];
        else D_8018E3C8[i + 1] = 0;
    }
    if ((D_80048F20[0][0] & 0xF) && (D_80048F20[1][0] & 0xF) && (D_80048F20[2][0] & 0xF) && (D_80048F20[3][0] & 0xF)) {
        D_8018E441 = 1;
    } else {
        D_8018E441 = 0;
    }
    D_8018E438 = 0;
    D_8018E298 = D_800D71B8;
    D_8018E420 = 1;
    D_8018E3C4 = 0;
    D_8018E424 = D_8018E425 = 0;
}
