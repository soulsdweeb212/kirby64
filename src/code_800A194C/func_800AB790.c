#include "common.h"

typedef struct { u32 w0, w1; } Gw;
extern s32 D_800DD6F4;
extern s32 D_800DD6F8;
extern s8 D_800DD70A;
extern s16 D_800D4E64, D_800D4E68, D_800D4E6C, D_800D4E70;
extern s8 D_800D4E74;
typedef struct { char p[0x74]; f32 f74; f32 f78; } S74;
extern S74 *D_800D79D8[];
extern f32 D_800D5DF8, D_800D5DF4;
extern s32 func_8000B6BC(s32);
extern void func_800AAF34(s32, s32, f32);

void func_800AB6D8(Gw **pp, s32 a1, s16 a2, s16 a3) {
    (*pp)->w0 = D_800DD6F4;
    (*pp)->w1 = a1;
    *pp += 1;
    (*pp)->w0 = 0xE6000000;
    *pp += 1;
    (*pp)->w0 = 0xF4000000;
    if (D_800DD70A == 3) {
        (*pp)->w1 = ((a3 - 1) << 16) | 0x07000000;
    } else {
        (*pp)->w1 = ((a3 - 1) << 16) | 0x07000000 | ((a2 * 4) - 1);
    }
    *pp += 1;
}

void func_800AB790(Gw **pp, s32 a1, s16 a2, s16 a3, s16 a4) {
    (*pp)->w0 = 0xE8000000;
    *pp += 1;
    (*pp)->w0 = a3 | D_800DD6F8;
    (*pp)->w1 = 0x07000000;
    *pp += 1;
    func_800AB6D8(pp, a1, a2, a4);
}

void func_800AB680(s32 a, s32 b, s32 c, s32 d, u8 e) {
    D_800D4E64 = a * 4;
    D_800D4E68 = b * 4;
    D_800D4E6C = c * 4;
    D_800D4E70 = d * 4;
    if (e != 0) {
        D_800D4E74 = 1;
        return;
    }
    D_800D4E74 = 0;
}

void func_800AB0A8(s32 a, f32 b) {
    D_800D79D8[(a - 10) >> 1]->f78 = b;
}

void func_800AB040(s32 a) {
    f32 f;
    S74 *s = D_800D79D8[(a - 10) >> 1];
    f = D_800D5DF8;
    while (f != s->f74) {
        func_8000B6BC(1);
    }
}

void func_800AAFC4(s32 a, s32 b, f32 c) {
    f32 f;
    S74 *s;
    func_800AAF34(a, b, c);
    s = D_800D79D8[(a - 10) >> 1];
    f = D_800D5DF4;
    while (f != s->f74) {
        func_8000B6BC(1);
    }
}
