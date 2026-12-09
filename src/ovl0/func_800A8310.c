#include "common.h"

typedef struct Blk { struct Blk *prev; struct Blk *next; u32 size; s32 used; } Blk;
extern Blk *D_800D7BD0[];
extern Blk *D_800D7BBC;
extern s32 D_800D7BB4, D_800D7BB8, D_800D7BB0, D_800D7C10;
typedef struct { s32 p0, p4, f8, fC; } Cfg;
extern Cfg D_8004A408;

void *func_800A8358(s32 a0);

s32 func_800A8310(s32 a0) {
    a0 &= ~0xF;
    D_800D7BB8 -= a0;
    if (D_800D7BB8 < 0) {
        return 0;
    }
    D_800D7BB4 += a0;
    return D_800D7BB4 - a0;
}


