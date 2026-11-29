#include "common.h"

typedef struct P8 { s32 a, b; } P8;
typedef struct Q { P8 p[4]; } Q;
extern Q D_8004A390[];
extern Q D_8004A398[];
extern Q D_8004A3A0[];
extern Q D_8004A3A8[];
void func_8000548C(Q *src) {
    s32 i;
    for (i = 0; i < 2; i++) {
        *(P8 *)&D_8004A390[i] = src[i].p[0];
        *(P8 *)&D_8004A398[i] = src[i].p[1];
        *(P8 *)&D_8004A3A0[i] = src[i].p[2];
        *(P8 *)&D_8004A3A8[i] = src[i].p[3];
    }
}
