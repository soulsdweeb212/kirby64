#include "common.h"

typedef struct G { u32 w0, w1; } G;
extern s32 D_8015A56C;
extern s32 D_8015A670;
extern void func_8015150C(void);
extern void func_801514A0(s32, s32);

void func_8018D7AC(G **g) {
    G *p;
    func_8015150C();
    func_801514A0(D_8015A56C, D_8015A670);
    p = (*g)++;
    p->w0 = 0xDB020000;
    p->w1 = 0x18;
    p = (*g)++;
    p->w0 = 0xDC08060A;
    p->w1 = D_8015A670 + 8;
    p = (*g)++;
    p->w0 = 0xDC08090A;
    p->w1 = D_8015A670;
}

typedef struct V { u8 pad[0x80]; u8 *r; } V;
typedef struct W { u8 pad[0x3C]; V *v; } W;
void func_8018D5E0(W *w, u8 *o) {
    u8 *r = (u8 *)w->v->r;
    u8 t;
    t = r[0x68];
    o[0xC] = t; o[8] = t;
    r += 8;
    t = r[0x61];
    o[0xD] = t; o[9] = t;
    t = r[0x62];
    o[0xE] = t; o[0xA] = t;
    t = r[0x64];
    o[4] = t; o[0] = t;
    t = r[0x65];
    o[5] = t; o[1] = t;
    t = r[0x66];
    o[7] = 0; o[3] = 0; o[0x13] = 0; o[0xF] = 0; o[0xB] = 0;
    o[6] = t; o[2] = t;
}
