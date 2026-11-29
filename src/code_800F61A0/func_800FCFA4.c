#include "common.h"

typedef struct { u32 w0; u32 w1; } G;
extern G *D_8004A3D0;
void func_800FE0AC(f32 arg0, f32 arg1) {
    f32 d;
    f32 v;
    G *g;
    d = arg1 - arg0;
    v = d;
    if (d >= 80.0f) {
        g = D_8004A3D0;
        D_8004A3D0 = g + 1;
        g->w1 = 0xFF;
        g->w0 = 0xFA000000;
        return;
    }
    if (d < 0.0f) {
        v = 0.0f;
    }
    v = v / 80.0f;
    g = D_8004A3D0;
    D_8004A3D0 = g + 1;
    g->w0 = 0xFA000000;
    g->w1 = (s32)(v * 255.0f) & 0xFF;
}

extern s32 *D_8004A7C4;
extern u16 D_800E77A0[];
extern u8 D_80124488[];
extern u8 D_8012447C[];
extern u8 D_801242D0[];
extern s32 func_80199568();
extern s32 func_800A447C(u16, s32, void *);

void func_800FCFA4(s32 arg0) {
    func_80199568();
    func_800A447C(D_800E77A0[*D_8004A7C4], 7, D_80124488);
}

void func_800FCF58(s32 arg0) {
    func_80199568();
    func_800A447C(D_800E77A0[*D_8004A7C4], 3, D_8012447C);
}

void func_800FCF0C(s32 arg0) {
    func_80199568();
    func_800A447C(D_800E77A0[*D_8004A7C4], 0x6B, D_801242D0);
}
