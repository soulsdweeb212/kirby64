#include "common.h"

typedef struct { s32 w[2]; } W2;
typedef struct { s32 w[7]; } W7;
typedef struct { s32 w[6]; } W6;
typedef struct { W2 a; W7 b; } W9;
typedef struct { W9 *p0; s32 n; W9 *arr; W6 fC; } A;
typedef struct { u8 flag; u8 pad[3]; W2 a; W7 b; } E;
typedef struct { s32 f0; W6 f4; E *f1C; s32 f20; E *f24; } R;
extern s32 D_8012CF28;
extern E D_8012CF30[];
extern s32 D_8012D0C4;
extern R D_8012D0C8[];
extern s32 D_8012D924;
extern u8 D_80128C54[], D_80128C84[];
extern void func_800A4270(void *);

R *func_80111C88(A *arg0, s32 arg1) {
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
    if (v0 + D_8012CF28 + arg0->n >= 11) {
        func_800A4270(D_80128C54);
        while (1) {}
    }
    if (D_8012D0C4 == 5) {
        func_800A4270(D_80128C84);
        while (1) {}
    }
    r = &D_8012D0C8[(u32)D_8012D0C4];
    r->f0 = arg1;
    r->f4 = arg0->fC;
    if (arg0->p0 != NULL) {
        r->f1C = &D_8012CF30[D_8012CF28];
        D_8012CF28++;
        r->f1C->flag = 0;
        r->f1C->a = arg0->p0->a;
        r->f1C->b = arg0->p0->b;
    } else {
        r->f1C = NULL;
    }
    r->f20 = arg0->n;
    r->f24 = &D_8012CF30[D_8012CF28];
    for (i = 0, e = r->f24, src = arg0->arr; i < r->f20; i++, src++, e++) {
        e->flag = 0;
        e->a = src->a;
        e->b = src->b;
    }
    D_8012CF28 += r->f20;
    D_8012D0C4++;
    D_8012D924 = 0x80FFFF80;
    return r;
}
