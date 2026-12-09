#include "common.h"

typedef struct { s32 p[7]; s32 f1C; } Hd2;
extern Hd2 *D_800DF4D0[];
extern s32 *D_8004A7C4;
extern s32 D_800DFBD0[];
s32 func_800A8358(s32);

void func_800A9A2C(s32 a0) {
    Hd2 *h = D_800DF4D0[a0];
    s32 v = h->f1C;
    if (v == 0) {
        D_800DFBD0[*D_8004A7C4] = -1;
    } else {
        D_800DFBD0[*D_8004A7C4] = func_800A8358((v * 4) | 1);
    }
}
