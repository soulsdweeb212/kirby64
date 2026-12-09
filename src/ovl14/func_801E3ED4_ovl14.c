#include "common.h"

typedef struct Sub8 { u8 pad[0x44]; f32 u44; } Sub8;
typedef struct Sub80 { u8 pad[0x10]; f32 u10; } Sub80;
typedef struct Sub4 { u8 pad[0x1C]; f32 u1C; f32 u20; f32 u24; u8 pad28[8]; f32 u30; u8 pad34[4]; f32 u38; } Sub4;
typedef struct Ent {
    u8 pad0[4];
    Sub4 *p4;
    Sub8 *p8;
    u8 pad0C[0x74];
    Sub80 *p80;
    u8 pad84[8];
    void *u8C;
    u8 pad90[4];
    void *u94;
} Ent;
typedef struct Q { u8 pad[0x20]; f32 x; f32 y; f32 z; s32 w; s32 extra; } Q;
void func_8000B6BC(s32);
f32 func_80035810(f32);
void func_800A7678(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AA0C4(s32, f32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B1F68(s32, void *);
void func_800B33F4(void);
void func_8019B9B0(void);
void func_8019EEE4(void *);
void D_801ACF84(s32);
extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern struct { u8 pad[0x24]; s32 u24; } D_800D7098;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern s32 D_800DF150[];
extern Ent *D_800DFBD0[];
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern Ent *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E3050[];
extern f32 D_800E3590[];
extern f32 D_800E3AD0[];
extern f32 D_800E41D0[];
extern f32 D_800E6A10[];
extern s32 D_800E8E60[];
extern f32 D_800E9020[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800EA1A0[];
extern s32 D_800EA360[];
extern s32 D_800EA520[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern f32 D_800EADE0[];
extern f32 D_800EAFA0[];
extern f32 D_800EB160[];
extern f32 D_800EB320[];
extern s32 D_801D7B60;
extern s32 D_801DA04C;
extern s32 D_801DA070;
extern s32 func_800B1814;
extern s32 func_800B7790;
extern s32 func_801E48E4_ovl14;
extern s32 D_801E6714[];
extern f32 D_801E6724[];
extern f32 D_801E6734[];
extern f32 D_801E6744[];
extern f32 D_801E6754[];
extern f32 D_801E6764[];
extern f32 D_801E6774[];
extern f32 D_801E68F4;
extern f32 D_801E68F8;
extern f32 D_801E68FC;
#define I (*D_8004A7C4)

void func_801E3ED4_ovl14(s32 arg0) {
    Q q;
    Ent *e;
    f32 k;
    f32 r;

    e = D_800E1B50[I];
    func_800B1F68(D_800DEC10[I], &func_800B1814);
    D_800DEF90[I] = (s32)&func_800B7790;
    D_800E8E60[I] = 1;
    D_800DF150[I] = (s32)&func_801E48E4_ovl14;
    D_800E1B50[I]->u8C = &D_801DA04C;
    D_800E41D0[I] = D_801E68F4;
    D_800E17D0[I] = D_800E17D0[D_800E0D50[I]];
    D_800E9020[I] = 0.0f;
    func_800B33F4();
    D_800E6A10[I] = -1.0f;
    D_800E98E0[I] = 0;
    D_800EA1A0[I] = 0;
    D_800EA360[I] = 0;
    D_800EA520[I] = 2;
    func_8019B9B0();
    e->p80->u10 = 25.0f;
    func_800A9864(0x10091, 0x23, 0x10);
    func_800AA018(D_801E6714[D_800E9AA0[I]]);
    if (D_800D7098.u24 <= 0) {
        do {
            func_8000B6BC(1);
        } while (D_800D7098.u24 <= 0);
    }
    D_800E98E0[I] = 1;
    D_800EA360[I] = (s32)D_801E6754[D_800E9C60[I]];
    q.z = D_801E6724[D_800E9AA0[I]];
    q.w = 0x10;
    func_8019EEE4(&q);
    if (D_800DFBD0[I]->p4->u1C < 0.0f) {
        D_800EA6E0[I] = -q.x;
    } else {
        D_800EA6E0[I] = q.x;
    }
    if (D_800DFBD0[I]->p4->u1C < 0.0f) {
        D_800EAC20[I] = q.y;
    } else {
        D_800EAC20[I] = -q.y;
    }
    q.z = D_801E6734[D_800E9AA0[I]];
    q.w = 0x10;
    func_8019EEE4(&q);
    D_800EA8A0[I] = q.x;
    D_800EADE0[I] = -q.y;
    q.z = D_801E6744[D_800E9AA0[I]];
    q.w = 0x10;
    func_8019EEE4(&q);
    if (D_800DFBD0[I]->p4->u24 < 0.0f) {
        D_800EAA60[I] = q.x;
    } else {
        D_800EAA60[I] = -q.x;
    }
    if (D_800DFBD0[I]->p4->u24 < 0.0f) {
        D_800EAFA0[I] = -q.y;
    } else {
        D_800EAFA0[I] = q.y;
    }
    k = 0.0625f;
    D_800EB160[I] = -((D_800DFBD0[I]->p4->u30 - D_801E68F8) * k);
    D_800EB320[I] = -(D_800DFBD0[I]->p4->u38 * k);
    D_800E3050[I] = D_801E6774[D_800E9C60[I]];
    func_8000B6BC(0x10);
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    D_800EB160[I] = 0.0f;
    D_800EB320[I] = 0.0f;
    q.z = D_800DFBD0[I]->p4->u1C;
    q.w = D_800EA360[I];
    func_8019EEE4(&q);
    D_800EA6E0[I] = 0.0f;
    D_800EAC20[I] = (0.0f < D_800DFBD0[I]->p4->u1C) ? -q.y : q.y;
    q.z = D_800DFBD0[I]->p4->u20 - 30.0f;
    q.w = D_800EA360[I];
    func_8019EEE4(&q);
    D_800EA8A0[I] = 0.0f;
    D_800EADE0[I] = (0.0f < D_800DFBD0[I]->p4->u20) ? -q.y : q.y;
    q.z = D_800DFBD0[I]->p4->u24;
    q.w = D_800EA360[I];
    func_8019EEE4(&q);
    D_800EAA60[I] = 0.0f;
    D_800EAFA0[I] = (0.0f < D_800DFBD0[I]->p4->u24) ? -q.y : q.y;
    D_800EB160[I] = D_801E6764[D_800E9C60[I]];
    D_800E3050[I] = D_801E6774[D_800E9C60[I]];
    func_8000B6BC(D_800EA360[I]);
    D_800E3590[I] = 0.0f;
    D_800E3050[I] = D_800E3590[I];
    D_800E3AD0[I] = D_801E68FC;
    D_800EA360[I] = -0x64;
    D_800EB160[I] = D_800DFBD0[I]->p4->u30;
    D_800EB320[I] = 0.0f;
    if (D_800E9E20[I] != 0) {
        func_800AECC0(D_800D6B10);
        func_800AED20(D_800D6B10);
        D_800EA1A0[I] = 1;
        func_800A7678(0x197);
        func_800AA0C4(0x1052F, 1.0f);
        D_800EA1A0[I] = 0;
        r = func_80035810(D_800DFBD0[I]->p4->u30);
        D_800E2790[I] = D_800DFBD0[I]->p8->u44 * -40.0f * r;
        D_800E1B50[I]->u8C = &D_801DA070;
        func_800AA018(0x10530);
        func_8000B6BC(0x3C);
    } else {
        D_800E2790[I] = 30.0f;
    }
    D_800E1B50[I]->u94 = &D_801D7B60;
    D_801ACF84(arg0);
}
