#include "common.h"

typedef struct { u32 w0, w1; } Gfx;
typedef struct { u8 pad[0x3C]; s32 f3C; } A;
typedef struct { u8 a[0x30]; s32 b; } S;
extern Gfx *D_8004A3D0;
extern u8 D_801246C0[], D_80124708[];
extern void *D_8012B9AC;
extern u32 D_8012B99C;
void func_800FEE6C(s32);
#define G(a, b) { Gfx *p = D_8004A3D0++; p->w0 = (a); p->w1 = (b); }

void func_800FEF44(A *arg0) {
    S s;
    if (arg0->f3C != 0) {
        D_8012B9AC = &s;
        s.b = 0;
        G(0xDE000000, (u32)D_801246C0);
        G(0xFD900000, D_8012B99C);
        G(0xF5900000, 0x07054150);
        G(0xE6000000, 0);
        G(0xF3000000, 0x071FF200);
        G(0xE7000000, 0);
        G(0xF5880800, 0x00054150);
        G(0xF2000000, 0x0007C07C);
        func_800FEE6C(arg0->f3C);
        G(0xDE000000, (u32)D_80124708);
    }
}
