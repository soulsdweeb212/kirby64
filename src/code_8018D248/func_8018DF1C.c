#include "common.h"

typedef struct S1 { u8 pad[0x1C]; } S1;
typedef struct Q { u8 pad[0x10]; struct Q2 *n; } Q;
typedef struct Q2 { u8 pad[0x10]; s32 v; } Q2;
typedef struct T { u8 pad[0x3C]; void *p; } T;
typedef struct U { u8 pad[0x3C]; Q *q; } U;
extern U *D_800DE350[];
extern void func_80151CD0(s32, void *);
extern void func_800A4794(void *, s32);

void func_8018DF1C(s32 a) {
    func_80151CD0(a, (u8 *)D_800DE350[a]->q + 0x1C);
}

void func_8018DF50(s32 a) {
    u8 buf[12];
    func_800A4794(buf, D_800DE350[a]->q->n->v);
    func_80151CD0(a, buf);
}

typedef struct G { u32 w0, w1; } G;
extern s32 D_8015A56C;
extern s32 D_8015A670;
extern void func_8015150C(void);
extern void func_801514A0(s32, s32);

void func_8018D7AC(G **g) {
    func_8015150C();
    func_801514A0(D_8015A56C, D_8015A670);
    (*g)->w0 = 0xDB020000;
    (*g)++->w1 = 0x18;
    (*g)->w0 = 0xDC08060A;
    (*g)++->w1 = D_8015A670 + 8;
    (*g)->w0 = 0xDC08090A;
    (*g)++->w1 = D_8015A670;
}

typedef struct R { u8 pad[8]; u8 b[0x70]; } R;
typedef struct V { u8 pad[0x80]; u8 *r; } V;
typedef struct W { u8 pad[0x3C]; V *v; } W;
void func_8018D5E0(W *w, u8 *o) {
    u8 *r = w->v->r;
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
    o[0xB] = 0; o[0xF] = 0; o[0x13] = 0; o[3] = 0; o[7] = 0;
    o[6] = t; o[2] = t;
}
