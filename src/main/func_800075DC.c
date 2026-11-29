#include "common.h"

/* identical to func_800053B4 (matched), with its names changed by decompdecomp */
extern s16 D_800492D8;
extern s16 D_800492DA;
extern void func_800053B4_x(s32 *);
void func_800075DC(s32 a, s32 b) {
    s32 *p = &a;
    s32 *q = &b;
    D_800492D8 = a;
    D_800492DA = b;
}

typedef struct V16 { s32 a, b, c, d; } V16;
extern V16 D_8004A3F8;
extern s32 D_8004A450;
extern V16 D_8004A468[];
extern void func_80007830(V16 *);
void func_80005430(void) {
    s32 a, b, c, d;
    V16 *p = &D_8004A468[D_8004A450];
    a = p->a;
    b = p->b;
    c = p->c;
    d = p->d;
    D_8004A3F8.a = a;
    D_8004A3F8.b = b;
    D_8004A3F8.c = c;
    D_8004A3F8.d = d;
    func_80007830(&D_8004A3F8);
}
