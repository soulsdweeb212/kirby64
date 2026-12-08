#include "common.h"

typedef struct { u8 p[0x2E]; u8 f2E[0x2A]; } E;
extern E D_800EC9F8[];
extern u8 D_800D6C10[][4];

void func_800BA284(s32 arg0) {
    s32 i;

    for (i = 0; i < 22; i++) {
        D_800D6C10[i][0] = D_800EC9F8[arg0].f2E[i] & 3;
        D_800D6C10[i][1] = (D_800EC9F8[arg0].f2E[i] >> 2) & 3;
        D_800D6C10[i][2] = (D_800EC9F8[arg0].f2E[i] >> 4) & 3;
        D_800D6C10[i][3] = (D_800EC9F8[arg0].f2E[i] >> 6) & 3;
    }
}
