#include "common.h"

typedef struct { u32 w0, w1; } G;
typedef struct { u8 b; u8 pad[3]; G *p[4]; } T;
extern G *D_8004A3D0[4];
extern T D_8004A7F8[];
extern s32 D_8003DCA8;
extern void func_80017B6C(void *, s32, s32);

void func_80017C7C(void *arg0, s32 arg1, s32 arg2) {
    G *save[4];
    s32 i;

    for (i = 0; i < 4; i++) {
        save[i] = D_8004A3D0[i];
        D_8004A3D0[i] += 2;
    }
    func_80017B6C(arg0, arg1, arg2);
    for (i = 0; i < 4; i++) {
        if (D_8004A3D0[i] == save[i] + 2) {
            D_8004A3D0[i] -= 2;
            D_8004A7F8[arg1].p[i] = NULL;
        } else {
            { G *_g = D_8004A3D0[i]++; _g->w0 = 0xDF000000; _g->w1 = 0; }
            { G *_g = save[i]; _g->w0 = 0xDE000000; _g->w1 = (u32)(save[i] + 2); }
            save[i]++;
            { G *_g = save[i]++; _g->w0 = 0xDE010000; _g->w1 = (u32)D_8004A3D0[i]; }
            D_8004A7F8[arg1].p[i] = save[i];
        }
    }
    D_8004A7F8[arg1].b = D_8003DCA8;
}
