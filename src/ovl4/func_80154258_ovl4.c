#include "common.h"

typedef struct { s32 f0; u32 f4; } T;
extern T *D_8015A560;
extern u16 D_8015A7B8[];

void func_80154258_ovl4(void) {
    u32 v = D_8015A560->f4;
    u16 *d = D_8015A7B8;
    d[0] = (v & 0xFFFF0000) >> 16;
    d[1] = v & 0xFFFF;
}
