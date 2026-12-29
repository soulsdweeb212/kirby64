#include "common.h"
typedef struct { u8 p0[4]; s32 f4; u8 p8[4]; s32 fC; } Q;
typedef struct { u8 p0[8]; u16 f8; u8 fA; u8 fB; u8 fC; u8 fD; u8 pE; u8 fF[3]; u8 f12; u8 p13[0x1E]; u8 f31, f32, f33; u16 f34; u8 p36[2]; void *f38; s32 f3C, f40, f44; u16 f48, f4A, f4C; } B;
typedef struct { s32 e4, e8, ec; s32 f0; void *f4; void *f8; s32 fc; u8 f100; } T;
typedef struct { s32 c8, cc; s8 d0; void *d4, *d8, *dc, *e0; } U;
typedef struct { s16 a94, a96, a98; u16 a9A, a9C, a9E, aA0; void *aA4; s32 aA8, aAC, aB0; void *aB4; u8 aB8; s16 aBA, aBC, aBE, aC0, aC2, aC4; } V;
typedef struct L { struct L *next; u8 pad[0x10]; } L;
extern Q D_80095DC8;
extern s32 D_80095DD8, D_80095DDC;
extern B D_800964A0;
extern u8 D_800963D0[];
extern s32 D_8003F33C, D_8009642C, D_80096430, D_80096434, D_80096438, D_80000300, D_80096470;
extern struct { u8 p0[0xC]; struct { u8 p[0xE]; s16 fE; } *fC; } *D_80096468;
extern s32 *D_8009646C;
extern s32 *D_80096478[], *D_8009647C[];
extern u8 D_80096480;
extern u8 *D_80096488;
extern s32 *D_8009648C;
extern s32 D_80096490[];
extern f32 D_80096494[], D_80096498[];
extern u8 D_800964AD, D_800964B3, D_800964D0, D_800964D3;
extern L *D_80096510;
void func_8001E8D0(void);
void func_8001E9EC(void);
void func_8001ECC0(void);
void func_8001F234(void);
void *func_8001E3D4(s32, s32, void *, s32, s32);
void func_800234F4(void *, void *, void *);
void func_800296C0(s32 *, void *);
void func_8002A178(void *, void *);
void func_8002CEC0(s32 *, s32);
s32 func_80034AF0(u16);

void func_8001F81C(void) {
    s32 pad;
    T t;
    U u;
    V v;
    s32 i;
    s32 j;
    f32 fv0;

    D_80095DD8 = D_80095DC8.f4;
    D_80095DDC = D_80095DC8.fC;
    t.e4 = D_800964A0.fB;
    t.e8 = D_800964A0.fA;
    t.ec = D_800964A0.fC;
    t.f4 = (void *)func_8001E8D0;
    t.fc = func_80034AF0(D_800964A0.f8);
    t.f8 = &D_80095DC8;
    t.f100 = D_8003F33C = D_800964D0;
    func_8002A178(D_800963D0, &t);
    fv0 = (f32)t.fc / ((D_80000300 == 0) ? 50.0f : 60.0f);
    D_8009642C = (s32)fv0;
    if ((f32)D_8009642C < fv0) {
        D_8009642C++;
    }
    D_80096438 = D_8009642C;
    D_80096434 = D_80096438;
    D_80096430 = D_80096434;
    v.a94 = D_800964A0.f31;
    v.a96 = D_800964A0.f32;
    v.a98 = D_800964A0.f33;
    if (D_800964A0.f34 != 0) {
        v.a9A = D_800964A0.f34;
        v.aA4 = D_800964A0.f38;
    } else {
        v.a9A = D_80096468->fC->fE;
        v.aA4 = (u8 *)D_80096468->fC + 0x10;
    }
    v.aA8 = D_800964A0.f3C;
    v.aAC = D_800964A0.f40;
    v.aB0 = D_800964A0.f44;
    v.a9C = D_800964A0.f48;
    v.a9E = D_800964A0.f4A;
    v.aA0 = D_800964A0.f4C;
    v.aB4 = &D_80095DC8;
    v.aB8 = D_800964A0.f12;
    v.aBA = 0xA;
    v.aBC = 0x14;
    v.aBE = 0x1E;
    v.aC0 = 0x28;
    v.aC2 = 0x32;
    v.aC4 = 0x3C;
    func_800234F4(&v, &D_80096438, &D_80096434);
    D_8009646C = func_8001E3D4(0, 0, &D_80095DC8, 1, D_800964D3 * 4);
    for (i = 0; i < D_800964A0.f33; i++) {
        D_8009646C[i] = 0;
    }
    D_80096488 = func_8001E3D4(0, 0, &D_80095DC8, 1, 1);
    D_8009648C = func_8001E3D4(0, 0, &D_80095DC8, 1, 4);
    D_80096480 = D_800964B3;
    D_80096510 = func_8001E3D4(0, 0, &D_80095DC8, 0x14, 0x20);
    for (j = 0; j < 0x1F; j++) {
        D_80096510[j].next = &D_80096510[j + 1];
    }
    D_80096510[j].next = NULL;
    for (i = 0; i < 1; i++) {
        u.c8 = D_800964A0.fF[i];
        u.cc = D_800964A0.fD;
        u.d0 = 0x10;
        u.d4 = &D_80095DC8;
        u.d8 = (void *)func_8001E9EC;
        u.dc = (void *)func_8001ECC0;
        u.e0 = (void *)func_8001F234;
        D_80096478[i] = func_8001E3D4(0, 0, &D_80095DC8, 1, 0x88);
        func_800296C0(D_80096478[i], &u);
        func_8002CEC0(D_80096478[i], D_80096470);
        D_8009647C[i] = func_8001E3D4(0, 0, &D_80095DC8, 1, 0xF8);
        D_80096488[i] = 0;
        D_8009648C[i] = -1;
        D_80096490[i] = 0;
        D_80096494[i] = 30720.0f;
        D_80096498[i] = 0.0f;
    }
}
