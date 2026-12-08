#include "common.h"

typedef struct { s16 a, b, c, d; s8 e; s8 f; } E;
typedef struct { u8 p[0x1C]; u8 z; u8 q[3]; } F;
extern s32 D_80048E98;
extern s8 D_80048E9C[];
extern F D_80048EA0[];
extern E D_80048F20[4];

void func_80003DC0(void) {
    s32 i;
    for (i = 0; i < D_80048E98; i++) {
        if (D_80048EA0[D_80048E9C[i]].z == 0) {
            D_80048F20[i] = D_80048F20[D_80048E9C[i]];
        } else {
            D_80048F20[i].f = 0;
            D_80048F20[i].c = 0;
            D_80048F20[i].d = 0;
            D_80048F20[i].b = 0;
            D_80048F20[i].a = 0;
            D_80048F20[i].e = D_80048F20[i].f;
        }
    }
    for (; i < 4; i++) {
        D_80048F20[i].f = 0;
        D_80048F20[i].e = D_80048F20[i].f;
        D_80048F20[i].c = 0;
        D_80048F20[i].d = 0;
        D_80048F20[i].b = 0;
        D_80048F20[i].a = 0;
    }
}
