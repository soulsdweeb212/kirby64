#include "common.h"

extern s32 D_8015A7A8, D_8015A7AC, D_8015A7B0;

typedef struct { u8 p[4]; u8 t; u8 f; } K;
typedef struct U { u8 p[8]; struct U *c8; u8 pC[4]; struct U *c10; struct U *c14; u8 p18[0x24]; struct U *c3C; u8 p40[0x16]; u8 n56; u8 p57; K *k[1]; } U;

void func_80153040_ovl4(void) {
    D_8015A7A8 = D_8015A7AC = D_8015A7B0 = 0;
}

