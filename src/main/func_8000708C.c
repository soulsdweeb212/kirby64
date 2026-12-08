#include "common.h"

typedef struct { s32 a, b, c, d; } V4;
typedef struct { u16 h0; u16 pad; s32 w4; s32 w8; s32 wC; s32 w10; } H;
typedef struct { s32 p0, s4, p8, sC, p10, s14, p18, s1C; } E;
typedef struct A {
    u16 h0; u16 pad2; s32 w4; s32 w8; s32 wC; s32 w10; s32 w14; s32 w18; s32 w1C; s32 w20; s32 w24; s32 w28; s32 w2C;
    u16 h30; u16 pad32; s32 w34; s32 w38; void *w3C;
} A;
extern s32 D_8003DCA4;
extern s32 D_8003DCA8;
extern V4 D_8004A3F8;
extern H D_8004A418;
extern s32 D_8004A460;
extern V4 D_8004A468[];
extern void *D_8004A488;
extern void func_80004624(void);
void func_800046A4(s32);
s32 func_80005400(u32, s32);
void func_8000548C(void *);
void func_80005734(u16, s32, s32);
void func_80005834(s32, s32, s32, s32);
void func_800068E4(void *);
void func_800078A4(void *, s32, s32, s32);
void func_80007CE8(s32);

void func_8000708C(A *arg0, void (*arg1)(void)) {
    s32 i;
    E sp44[2];
    s32 a;
    s32 b;
    s32 flag;

    D_8004A460 = arg0->w18;
    D_8004A418.h0 = arg0->h0;
    D_8004A418.w4 = arg0->w4;
    D_8004A418.wC = arg0->w8;
    a = func_80005400(arg0->w14 * 0x88U * D_8004A460, 8);
    b = func_80005400(D_8004A460 * 0x2CU, 8);
    func_80005834(a, arg0->w14, b, func_80005400(D_8004A460 * 0x38U, 8));
    for (i = 0; i < D_8004A460; i++) {
        sp44[i].p0 = func_80005400(arg0->w1C, 8);
        sp44[i].s4 = arg0->w1C;
        sp44[i].p8 = func_80005400(arg0->w20, 8);
        sp44[i].sC = arg0->w20;
        sp44[i].p10 = func_80005400(arg0->w24, 8);
        sp44[i].s14 = arg0->w24;
        sp44[i].p18 = func_80005400(arg0->w28, 8);
        sp44[i].s1C = arg0->w28;
    }
    func_8000548C(sp44);
    for (i = 0; i < D_8004A460; i++) {
        func_800078A4(&D_8004A3F8, 0x10002, func_80005400(arg0->w2C, 8), arg0->w2C);
        D_8004A468[i].a = D_8004A3F8.a;
        D_8004A468[i].b = D_8004A3F8.b;
        D_8004A468[i].c = D_8004A3F8.c;
        D_8004A468[i].d = D_8004A3F8.d;
    }
    arg0->h30 = 2;
    if (arg0->w34 == 0) {
        arg0->w34 = 0x1000;
    }
    func_80005734(arg0->h30, func_80005400(arg0->w34, 0x10), arg0->w34);
    func_80007CE8(arg0->w38);
    D_8004A488 = arg0->w3C;
    if (D_8004A488 != (void *)func_80004624) {
        flag = 1;
    } else {
        flag = 0;
    }
    func_800046A4(flag);
    D_8003DCA4 = D_8003DCA8 = 0;
    if (arg1 != NULL) {
        arg1();
    }
    func_800068E4(&D_8004A418);
}
