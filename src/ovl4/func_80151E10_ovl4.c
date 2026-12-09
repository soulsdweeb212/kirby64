#include "common.h"

typedef struct S1 { u8 pad[0x1C]; } S1;
typedef struct Q { u8 pad[0x10]; struct Q2 *n; } Q;
typedef struct Q2 { u8 pad[0x10]; s32 v; } Q2;
typedef struct T { u8 pad[0x3C]; void *p; } T;
typedef struct U { u8 pad[0x3C]; Q *q; } U;
extern U *D_800DE350[];
extern void func_80151CD0_ovl4(s32, void *);
extern void func_800A4794(void *, s32);

void func_8018DF1C(s32 a);

void func_80151E10_ovl4(s32 a) {
    u8 buf[12];
    func_800A4794(buf, D_800DE350[a]->q->n->v);
    func_80151CD0_ovl4(a, buf);
}

typedef struct G { u32 w0, w1; } G;
extern s32 D_8015A56C;
extern s32 D_8015A670;
extern void func_8015150C_ovl4(void);
extern void func_801514A0_ovl4(s32, s32);


typedef struct R { u8 pad[8]; u8 b[0x70]; } R;
typedef struct V { u8 pad[0x80]; u8 *r; } V;
typedef struct W { u8 pad[0x3C]; V *v; } W;
