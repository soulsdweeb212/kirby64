#include "common.h"

typedef struct { char p[0x34]; f32 f34; } S4;
typedef struct { s32 p0; S4 *p4; char p8[8]; s32 p10; s32 p14; s32 p18; char p1c[0x40]; s32 p5C; } A;
extern s32 *D_8004A7C4;
extern A *D_800DFBD0[];
extern s32 D_800E0D50[], D_800E83E0[], D_800DDC50[], D_800DE510[];
extern f32 D_800E2790[], D_800E3750[], D_800E64D0[], D_800E6690[], D_800EAC20[];
extern s32 D_800E9E20[], D_800EBBE0[];
extern f32 D_801E5D90, D_801E5D94, func_801E5D98, D_801E5B58[];
extern s32 func_80018A44(s32);
extern f32 func_8019DA70(s32);
extern void func_801E3A84_ovl12(s32, s32, s32);
extern void func_801E3958_ovl12(s32);
extern void func_800B1EC8(s32, void *);
extern u8 func_801DB2D8_ovl12[];
#define I (*D_8004A7C4)
#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_801E19AC_ovl12(s32 arg0) {
    f32 f;
    f32 max;
    A *o;

    if (D_800E64D0[I] != 0.0f) {
        D_800EAC20[I] = D_801E5D90 / (D_800E64D0[I] > 0.0f ? 180.0f : -180.0f);
    }
    max = D_801E5D94;
    D_800DFBD0[I]->p4->f34 += D_800EAC20[I];
    if (D_800DFBD0[I]->p4->f34 > max) {
        D_800DFBD0[I]->p4->f34 = max;
    }
    if (D_800DFBD0[I]->p4->f34 < func_801E5D98) {
        D_800DFBD0[I]->p4->f34 = func_801E5D98;
    }
    if (D_800E6690[I] < 0.0f) {
        if (D_800E64D0[I] <= -4.0f) {
            D_800E6690[I] = ABS(D_800E6690[I]);
        }
    } else if (4.0f <= D_800E64D0[I]) {
        D_800E6690[I] = -ABS(D_800E6690[I]);
    }
    if (D_800E9E20[I] > 0) {
        D_800E9E20[I]--;
    }
    if (D_800E9E20[I] <= 0) {
        D_800E3750[I] = D_801E5B58[func_80018A44(8)];
        D_800E9E20[I] = func_80018A44(0x1F) + 0xF;
    }
    if (D_800E2790[D_800EBBE0[I]] + 40.0f < D_800E2790[I]) {
        D_800E3750[I] = -ABS(D_800E3750[I]);
    } else if (D_800E2790[I] < D_800E2790[D_800EBBE0[I]] - 80.0f) {
        D_800E3750[I] = ABS(D_800E3750[I]);
    }
    f = func_8019DA70(D_800E0D50[I]);
    if (ABS(f) > 120.0f) {
        if (f > 0.0f) {
            D_800E6690[I] = ABS(D_800E6690[I]);
        } else {
            D_800E6690[I] = -ABS(D_800E6690[I]);
        }
    }
    o = D_800DFBD0[I];
    func_801E3A84_ovl12(o->p5C, o->p10, o->p18);
    if (D_800E83E0[I] == 1) {
        D_800DDC50[I] = 0xE;
        func_800B1EC8(D_800DE510[I], func_801DB2D8_ovl12);
    }
    func_801E3958_ovl12(arg0);
}
