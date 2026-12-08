#include "common.h"

typedef struct { s32 w[2]; } W2;
typedef struct { s32 w[7]; } W7;
typedef struct { s32 w[5]; } W5;
typedef struct { W2 a; W7 b; } W9;
typedef struct { W9 *p0; s32 n; W9 *arr; W5 fC; } A;
typedef struct { u8 flag; u8 pad[3]; W2 a; W7 b; } E;
typedef struct { s32 f0; W5 f4; E *f18; s32 f1C; E *f20; } R;
extern s32 D_8012D190;
extern E D_8012D198[];
extern s32 D_8012D588;
extern R D_8012D648[];
extern s32 D_8012D924;
extern u8 D_80128BAC[], D_80128BDC[];
extern void func_800A4270(void *);

R *func_801117BC(A *arg0, s32 arg1) {
    s32 v0;
    s32 i;
    R *r;
    E *e;
    W9 *src;

    if (arg0->p0 != NULL) {
        v0 = 1;
    } else {
        v0 = 0;
    }
    if (v0 + D_8012D190 + arg0->n >= 26) {
        func_800A4270(D_80128BAC);
        while (1) {}
    }
    if (D_8012D588 == 10) {
        func_800A4270(D_80128BDC);
        while (1) {}
    }
    r = &D_8012D648[(u32)D_8012D588];
    r->f0 = arg1;
    r->f4 = arg0->fC;
    if (arg0->p0 != NULL) {
        r->f18 = &D_8012D198[D_8012D190];
        D_8012D190++;
        r->f18->flag = 0;
        r->f18->a = arg0->p0->a;
        r->f18->b = arg0->p0->b;
    } else {
        r->f18 = NULL;
    }
    r->f1C = arg0->n;
    r->f20 = &D_8012D198[D_8012D190];
    for (i = 0, e = r->f20, src = arg0->arr; i < r->f1C; i++, src++, e++) {
        e->flag = 0;
        e->a = src->a;
        e->b = src->b;
    }
    D_8012D190 += arg0->n;
    D_8012D588++;
    D_8012D924 = 0xFFFF00A0;
    return r;
}
