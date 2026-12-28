#include "common.h"

typedef struct {
    u16 u0, u2, u4, u6, u8, uA;
    f32 fC, f10, f14, f18, f1C, f20, f24, f28, f2C, f30, f34, f38;
    u8 data3C[4];
} Tpl;
typedef struct { u8 p[0x16]; u16 f16; } T;
typedef struct {
    u8 p0[4]; u16 u4; u16 u6; u8 b8; u8 b9; u8 bA; u8 bB; u16 uC; u16 uE; void *p10;
    f32 f14, f18, f1C, f20, f24, f28, f2C, f30, f34, f38, f3C, f40, f44;
    s32 s48; void *p4C;
    f32 f50, f54, f58, f5C, f60, f64, f68, f6C, f70;
    u16 u74;
} Obj;

extern s32 D_800D6A38[];
extern Tpl **D_800D6A78[];
extern T **D_800D6A98[];
extern void (*D_800D6ADC)(Obj *);
Obj *func_800A194C(void);
f32 sqrtf(f32);
f32 func_8001870C(f32, f32);
u8 *func_8009B5E8(u8, u16);

Obj *func_800A19EC(s32 arg0, s32 idx) {
    s32 pad;
    s32 k;
    Obj *o;
    Tpl *t;
    u8 *r;

    k = arg0 & 7;
    if (k >= 8) {
        return NULL;
    }
    if (idx >= D_800D6A38[k]) {
        return NULL;
    }
    o = func_800A194C();
    if (o != NULL) {
        o->b9 = D_800D6A78[k][idx]->u0;
        o->bA = arg0;
        o->u6 = D_800D6A78[k][idx]->uA;
        o->b8 = D_800D6A78[k][idx]->u8;
        o->bB = D_800D6A78[k][idx]->u2;
        o->uC = D_800D6A78[k][idx]->u6;
        o->uE = D_800D6A78[k][idx]->u4;
        o->f14 = 0.0f;
        o->f18 = 0.0f;
        o->f1C = 0.0f;
        o->f20 = D_800D6A78[k][idx]->f14;
        o->f24 = D_800D6A78[k][idx]->f18;
        o->f28 = D_800D6A78[k][idx]->f1C;
        o->f2C = D_800D6A78[k][idx]->fC;
        o->f30 = D_800D6A78[k][idx]->f10;
        o->f34 = D_800D6A78[k][idx]->f2C;
        o->p10 = D_800D6A78[k][idx]->data3C;
        o->f38 = D_800D6A78[k][idx]->f20;
        o->f3C = D_800D6A78[k][idx]->f24;
        o->f40 = D_800D6A78[k][idx]->f28;
        o->f44 = 0.0f;
        if (D_800D6A98[k][D_800D6A78[k][idx]->u2]->f16 != 0) {
            o->u6 |= 0x10;
        }
        o->s48 = 0;
        switch (o->b9) {
        case 0:
        case 3:
        case 4:
            t = D_800D6A78[k][idx];
            if (t->f30 == 0.0f && t->f34 == 0.0f) {
                o->f50 = 0;
                o->f54 = 6.2831855f;
            } else {
                o->f50 = t->f30;
                o->f54 = D_800D6A78[k][idx]->f34;
            }
            break;
        case 1:
            o->f50 = D_800D6A78[k][idx]->f30;
            o->f54 = D_800D6A78[k][idx]->f34;
            o->f58 = D_800D6A78[k][idx]->f38;
            break;
        case 2:
            *(u16 *)&o->f54 = 0;
            break;
        case 6:
        case 7:
            t = D_800D6A78[k][idx];
            if (t->f30 == 0.0f && t->f34 == 0.0f) {
                o->f50 = 0;
                o->f54 = 6.2831855f;
            } else {
                o->f50 = t->f30;
                o->f54 = D_800D6A78[k][idx]->f34;
            }
            o->f58 = D_800D6A78[k][idx]->f38;
            break;
        case 5:
            o->f50 = D_800D6A78[k][idx]->f30;
            o->f60 = D_800D6A78[k][idx]->f34;
            o->f70 = D_800D6A78[k][idx]->f38;
            o->f54 = 0.0f;
            o->f58 = 0.0f;
            o->f5C = 0.0f;
            o->f64 = 0.0f;
            o->f68 = 0.0f;
            o->f6C = 0.0f;
            o->u74 = 0;
            t = D_800D6A78[k][idx];
            if (t->f30 < 0.0f) {
                o->u74 |= 1;
                t = D_800D6A78[k][idx];
            }
            if (t->f34 < 0.0f) {
                o->u74 |= 2;
                t = D_800D6A78[k][idx];
            }
            if (t->f38 < 0.0f) {
                o->u74 |= 4;
            }
            break;
        case 8:
            o->f50 = sqrtf(o->f20 * o->f20 + o->f24 * o->f24 + o->f28 * o->f28);
            o->f54 = func_8001870C(o->f24, sqrtf(o->f14 * o->f20 + o->f28 * o->f28));
            o->f5C = func_8001870C(o->f28, o->f20);
            o->f58 = D_800D6A78[k][idx]->f30;
            o->f60 = D_800D6A78[k][idx]->f34;
            break;
        default:
            if (D_800D6ADC != NULL) {
                D_800D6ADC(o);
            }
            break;
        }
        if (o->b8 & 2) {
            r = func_8009B5E8(0, o->u4);
            o->p4C = r;
            if (r != NULL) {
                r[0xBA] = 1;
            }
        }
    }
    return o;
}
