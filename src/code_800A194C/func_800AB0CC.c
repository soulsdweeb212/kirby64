#include "common.h"

typedef struct { char p[8]; s32 f8; } S8;
typedef struct { char p[0x74]; f32 f74; } S74;
extern S8 *D_800DF4D0[];
extern f32 D_800D5DFC;
extern S74 *D_800D79D8[];

void func_800AB0CC(s32 a) {
    S74 *p = D_800D79D8[(a - 10) >> 1];
    p->f74 = D_800D5DFC;
}

s32 func_800AB0F4(s32 *a) {
    S8 *p = D_800DF4D0[*a];
    return p->f8;
}
