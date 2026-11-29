#include "common.h"

typedef struct V16 { s32 a, b, c, d; } V16;
extern V16 D_8004A3F8;
extern s32 D_8004A450;
extern V16 D_8004A468[];
extern void func_80007830(V16 *);

void func_80005430(void) {
    D_8004A3F8.a = D_8004A468[D_8004A450].a;
    D_8004A3F8.b = D_8004A468[D_8004A450].b;
    D_8004A3F8.c = D_8004A468[D_8004A450].c;
    D_8004A3F8.d = D_8004A468[D_8004A450].d;
    func_80007830(&D_8004A3F8);
}
