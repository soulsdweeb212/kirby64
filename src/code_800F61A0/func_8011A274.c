#include "common.h"

/* identical to func_8011946C (matched), with its names changed by decompdecomp */
typedef struct { s32 f0; char p[0x48]; u8 *a4c; } A;
typedef struct { s32 f0, f4, f8, fc, f10, f14, f18; } Ent;
extern s32 D_800DEF90[];
extern s32 *D_8004A7C4;
extern u16 D_800E77A0[];
extern Ent D_80124E14[];
extern f32 D_800E25D0[];
s32 func_8011E244();
void func_800AA018(s32, A *);
void func_800B4924();
void func_80112B4C();
void func_80118B60(s32, s32);
void func_80118D84(s32, s32);

void func_80119320(A *a) {
    u8 *p = a->a4c;
    if (func_8011E244() == *p) {
        u8 *q = a->a4c;
        func_800AA018(D_80124E14[D_800E77A0[a->f0]].f8, a);
        D_800DEF90[*D_8004A7C4] = (s32)func_800B4924;
        q[2] |= 1;
    }
}

void func_8011A274(s32 a) {
    func_80118B60(a, 0x3C);
}

void func_801194AC(s32 a) {
    func_80118D84(a, 0x1E);
}

void func_8011978C(s32 *a) {
    f32 d = D_800E25D0[0] - D_800E25D0[*a];
    f32 e;
    if (d < 0.0f) {
        e = -d;
    } else {
        e = d;
    }
    if (e < 160.0f) {
        func_800AA018(0x600BB, 0);
        D_800DEF90[*D_8004A7C4] = (s32)func_80112B4C;
    }
}
