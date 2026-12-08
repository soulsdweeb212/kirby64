#include "common.h"

typedef struct { u32 w0; u32 w1; } G;
typedef struct { G *a; s32 b; } P;
typedef struct { P p[4]; } E;
extern E D_8004A390[];
extern G *D_8004A3D0[4];
extern G *D_8004A3E0[4];
extern s16 D_8004A448;
extern G *D_8004A44C;
extern s32 D_8004A450;
extern void func_80007CF4(void);
void func_80005530(void) {
    s32 i;
    G *g;
    for (i = 0; i < 4; i++) {
        D_8004A3D0[i] = D_8004A3E0[i] = D_8004A390[D_8004A450].p[i].a;
    }
    for (i = 0; i < 4; i++) {
        if (D_8004A390[D_8004A450].p[i].b != 0) {
            D_8004A44C = D_8004A3D0[i];
            func_80007CF4();
            g = D_8004A3D0[i]++;
            g->w1 = 0;
            g->w0 = 0xDF000000;
            D_8004A3E0[i] = D_8004A3D0[i];
            break;
        }
    }
    D_8004A448 = 0;
}
