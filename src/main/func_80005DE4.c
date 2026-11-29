#include "common.h"

typedef struct { u32 w0, w1; } G;
extern u8 D_00041FF0[], D_00039E90[], D_00042410[], D_0003B220[], D_00042800[], D_0003C3B0[];
extern u32 D_8004A44C;
#define PUSH(a, x, y) do { G *g = (*(a))++; g->w0 = (x); g->w1 = (u32)(y); } while (0)

void func_80005DE4(G **arg0, s32 arg1) {
    s32 done = 0;
    switch (arg1) {
    case 0:
        PUSH(arg0, 0xE1000000, D_00041FF0);
        PUSH(arg0, 0xDD0007FF, D_00039E90);
        break;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8:
        PUSH(arg0, 0xE1000000, D_00042410);
        PUSH(arg0, 0xDD0007FF, D_0003B220);
        break;
    case 9: case 10:
        PUSH(arg0, 0xE1000000, D_00042800);
        PUSH(arg0, 0xDD0007FF, D_0003C3B0);
        done = 1;
        break;
    case 11: case 12: case 13: case 14: case 15:
        break;
    }
    if (done == 0) {
        PUSH(arg0, 0xDE000000, D_8004A44C);
    }
}
