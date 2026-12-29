#include "common.h"

typedef struct {
    u8 pad0[0xE];
    u16 uE;
    u8 pad10[2];
    u16 u12;
} HitObj;
typedef struct {
    u32 flags : 13;
    u32 rest : 19;
    u8 pad4[4];
    HitObj *p8;
    void *pC;
    u8 pad10[4];
    HitObj *p14;
    void *p18;
    u8 pad1C[4];
    HitObj *p20;
    void *p24;
    u8 pad28[4];
    HitObj *p2C;
    void *p30;
} HitBuf;
typedef struct {
    f32 f0;
    f32 f4;
    f32 f8;
} Dim;
typedef struct {
    s32 pad0;
    Dim *dim;
} Obj;
typedef struct {
    f32 pad0;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} Dst;
typedef struct {
    f32 x, y, z;
} Vec;
typedef struct {
    u8 pad0[5];
    u8 u5;
    u8 pad6[0xA0 - 6];
    s32 uA0;
    u8 padA4[0xE4 - 0xA4];
    s32 uE4;
    s32 uE8;
    s32 uEC;
    s32 uF0;
    s32 uF4;
    s32 uF8;
    s32 uFC;
    u16 u100;
    u16 u102;
    u16 u104;
    u16 u106;
    u16 u108;
    u16 u10A;
    u16 u10C;
    u16 u10E;
    HitObj *u110;
    HitObj *u114;
    HitObj *u118;
    HitObj *u11C;
    void *u120;
    void *u124;
    void *u128;
    void *u12C;
    u8 pad130[0x140 - 0x130];
    s32 u140;
} State;
extern s32 *D_8004A7C4;
extern s32 D_800D6E44;
extern Obj *D_800E0490[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern HitBuf D_8012BCA0;
extern State D_8012E7C0;
extern s32 D_8012E900;
extern Dst D_8012E968;
extern s32 func_80152828_ovl5(Dim *, Dst *);
extern s32 func_801128A4(Dst *);
extern void func_800F8728(s32, f32, f32);
extern void func_8011D40C(void);
extern s32 func_8010DC24(HitObj *);
extern f32 func_8002D6E0(f32);
extern f32 func_80035810(f32);
extern s32 func_80104B70(Vec *, Vec *, s32, Vec *, s32, s32, s32);
extern void func_801530BC_ovl5(Dim *);
extern void func_80153668_ovl5(void);
extern void func_80153808_ovl5(void);
extern void func_801538C8_ovl5(void);

void func_801529C0_ovl5(void) {
    s32 r;
    f32 dx;
    Obj *obj;
    HitObj *hit;
    f32 dz;
    Vec a;
    Vec b;
    Vec c;

    obj = D_800E0490[*D_8004A7C4];
    D_800E8920[*D_8004A7C4] = func_80152828_ovl5(obj->dim, &D_8012E968);
    r = func_801128A4(&D_8012E968);
    dx = D_8012E968.f4 - D_800E25D0[*D_8004A7C4];
    dz = D_8012E968.fC - D_800E2950[*D_8004A7C4];
    if (dx != 0.0f || dz != 0) {
        func_800F8728(*D_8004A7C4, dx, dz);
        D_800E25D0[*D_8004A7C4] = D_8012E968.f4;
        D_800E2950[*D_8004A7C4] = D_8012E968.fC;
    }
    if (r != 0) {
        if ((r & 1) && D_800D6E44 != 2) {
            D_8012BCA0.p20 = NULL;
            D_8012BCA0.flags |= 1;
        }
        if ((r & 2) && D_800D6E44 != 4) {
            D_8012BCA0.p2C = NULL;
            D_8012BCA0.flags |= 8;
        }
        if ((r & 4) && D_800D6E44 != 1) {
            D_8012BCA0.p14 = NULL;
            D_8012BCA0.flags |= 0x40;
        }
        if (r & 8) {
            func_8011D40C();
        }
    }
    D_800E2790[*D_8004A7C4] = D_8012E968.f8;
    if ((D_800E8920[*D_8004A7C4] == 0 && D_800E3210[*D_8004A7C4] <= 0.0f && D_800E64D0[*D_8004A7C4] != 0.0f &&
         D_8012E7C0.uA0 == 0) ||
        D_8012E7C0.uA0 == 0x12) {
        if (D_800E6A10[*D_8004A7C4] == 1.0f) {
            dz = D_8012E968.f1C;
        } else {
            dz = D_8012E968.f20;
        }
        a.x = b.x = D_800E25D0[*D_8004A7C4] + func_8002D6E0(D_8012E968.f24) * dz;
        a.z = b.z = D_800E2950[*D_8004A7C4] + func_80035810(D_8012E968.f24) * dz;
        b.y = D_800E2790[*D_8004A7C4] + obj->dim->f0 + obj->dim->f8;
        a.y = D_800E2790[*D_8004A7C4] + obj->dim->f0 + obj->dim->f4;
        if (func_80104B70(&a, &b, 0, &c, 0, 0, 0)) {
            if (c.y - D_800E2790[*D_8004A7C4] < obj->dim->f0) {
                D_800E8920[*D_8004A7C4] = 1;
                D_8012BCA0.p8 = NULL;
                D_8012BCA0.flags |= 0x200;
                D_800E2790[*D_8004A7C4] = c.y;
                D_8012E968.f8 = D_800E2790[*D_8004A7C4];
            }
        }
    }
    D_8012E7C0.uE4 = D_8012BCA0.flags & 0x1C0;
    D_8012E7C0.uE8 = D_8012BCA0.flags & 0xE00;
    D_8012E7C0.uEC = D_8012BCA0.flags & 7;
    D_8012E7C0.uF0 = D_8012BCA0.flags & 0x38;
    D_8012E7C0.uF8 = D_8012E7C0.uE4 | D_8012E7C0.uE8;
    D_8012E7C0.uFC = D_8012E7C0.uEC | D_8012E7C0.uF0;
    D_8012E7C0.uF4 = D_8012E7C0.uE4 | D_8012E7C0.uE8 | D_8012E7C0.uEC | D_8012E7C0.uF0;
    if ((hit = D_8012BCA0.p14) != NULL && D_8012E7C0.uE4) {
        D_8012E7C0.u100 = hit->u12;
        D_8012E7C0.u108 = hit->uE;
        D_8012E7C0.u110 = hit;
        D_8012E7C0.u120 = D_8012BCA0.p18;
    } else {
        D_8012E7C0.u100 = 0;
        D_8012E7C0.u108 = 0;
    }
    if ((hit = D_8012BCA0.p8) != NULL && D_8012E7C0.uE8) {
        D_8012E7C0.u102 = hit->u12;
        D_8012E7C0.u10A = hit->uE;
        D_8012E7C0.u114 = hit;
        D_8012E7C0.u124 = D_8012BCA0.pC;
    } else {
        D_8012E7C0.u102 = 0;
        D_8012E7C0.u10A = 0;
    }
    if ((hit = D_8012BCA0.p20) != NULL && D_8012E7C0.uEC) {
        D_8012E7C0.u104 = hit->u12;
        D_8012E7C0.u10C = hit->uE;
        D_8012E7C0.u118 = hit;
        D_8012E7C0.u128 = D_8012BCA0.p24;
    } else {
        D_8012E7C0.u104 = 0;
        D_8012E7C0.u10C = 0;
    }
    if ((hit = D_8012BCA0.p2C) != NULL && D_8012E7C0.uF0) {
        D_8012E7C0.u106 = hit->u12;
        D_8012E7C0.u10E = hit->uE;
        D_8012E7C0.u11C = hit;
        D_8012E7C0.u12C = D_8012BCA0.p30;
    } else {
        D_8012E7C0.u106 = 0;
        D_8012E7C0.u10E = 0;
    }
    if (D_8012E7C0.uEC && (r = func_8010DC24(D_8012BCA0.p20)) != 0) {
        D_8012E900 = r | 0x40000;
    } else if (D_8012E7C0.uF0 && (r = func_8010DC24(D_8012BCA0.p2C)) != 0) {
        D_8012E900 = r | 0x80000;
    } else if (D_8012E7C0.uE4 && (r = func_8010DC24(D_8012BCA0.p14)) != 0) {
        D_8012E900 = r | 0x10000;
    } else if (D_8012E7C0.uE8 && (r = func_8010DC24(D_8012BCA0.p8)) != 0) {
        D_8012E900 = r | 0x20000;
    } else if (D_8012E7C0.u5 != 0x16) {
        D_8012E7C0.u140 = 0;
    }
    func_801530BC_ovl5(obj->dim);
    func_80153668_ovl5();
    func_80153808_ovl5();
    func_801538C8_ovl5();
}
