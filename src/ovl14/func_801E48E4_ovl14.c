#include "common.h"

typedef struct { u8 p0[0x1C]; f32 f1C, f20, f24; u8 p28[8]; f32 f30, f34, f38; u8 p3C[8]; f32 f44; } Obj;
typedef struct { s32 f0; Obj *f4; Obj *f8; s32 fC; } Hold;
typedef struct { s32 a; f32 b, c; } V3;
extern s32 *D_8004A7C4;
extern s32 D_800D70BC, D_800D7154;
extern Hold *D_800DFBD0[];
extern s32 D_800DDC50[], D_800DE510[], D_800DFF50[], D_800E0D50[], D_800E83E0[], D_800E9560[], D_800E9AA0[];
extern s32 D_800EA1A0[], D_800EA360[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];
extern f32 D_800EA6E0[], D_800EA8A0[], D_800EAA60[], D_800EAC20[], D_800EADE0[], D_800EAFA0[], D_800EB160[], D_800EB320[];
extern s32 D_801E6714[];
extern u8 func_801ACF84[];
void func_800A4794(V3 *, s32);
void func_800A7F74(s32, s32, s32, s32, f32, f32);
f32 func_80035810(f32);
void func_800B1EC8(s32, u8 *);
void func_801E5D54_ovl14(Obj *, s32);
#define I (*D_8004A7C4)

void func_801E48E4_ovl14(s32 arg0) {
    V3 v;


    D_800E9560[I] += 1;
    if (D_800D70BC == 0) {
        D_800E25D0[I] = D_800E25D0[D_800E0D50[I]];
        D_800E2790[I] = D_800E2790[D_800E0D50[I]];
        D_800E2950[I] = D_800E2950[D_800E0D50[I]];
    }
    if (D_800EA360[I] != 0) {
        if (D_800EA360[I] > 0) {
            D_800EA6E0[I] += D_800EAC20[I];
            D_800EA8A0[I] += D_800EADE0[I];
            D_800EAA60[I] += D_800EAFA0[I];
            D_800DFBD0[I]->f4->f1C += D_800EA6E0[I];
            D_800DFBD0[I]->f4->f20 += D_800EA8A0[I];
            D_800DFBD0[I]->f4->f24 += D_800EAA60[I];
            D_800DFBD0[I]->f4->f30 += D_800EB160[I];
            D_800DFBD0[I]->f4->f38 += D_800EB320[I];
            D_800EA360[I] -= 1;
            if (D_800EA360[I] == 0) {
                D_800EA360[I] = -100;
            }
        } else {
            D_800DFBD0[I]->f4->f1C = 0.0f;
            D_800DFBD0[I]->f4->f20 = 0.0f;
            D_800DFBD0[I]->f4->f24 = 0.0f;
            D_800DFBD0[I]->f4->f30 = D_800EB160[I];
            D_800DFBD0[I]->f4->f38 = D_800EB320[I];
            D_800EA360[I] = -100;
        }
    }
    if ((D_800E9560[I] % 2) && D_800D70BC != 0 &&
        (D_800DFF50[I] == D_801E6714[D_800E9AA0[I]] || D_800DFF50[I] == 0x1052F)) {
        func_800A4794(&v, D_800DFBD0[I]->fC);
        func_800A7F74(6, 2, 0xB, v.a, v.b, v.c);
    }
    if (D_800EA1A0[I] != 0) {

        D_800E2790[I] = func_80035810(D_800DFBD0[I]->f4->f30) * (D_800DFBD0[I]->f8->f44 * -40.0f);
    }
    if ((D_800E2950[I] < 0 ? -D_800E2950[I] : D_800E2950[I]) < 80.0f) {
        func_801E5D54_ovl14(D_800DFBD0[I]->f4, *(s32 *)&D_800DFBD0[I]->f8->f44);
        if (D_800E83E0[I] != 0) {
            D_800E25D0[I] += D_800DFBD0[I]->f4->f1C;
            D_800E2790[I] += D_800DFBD0[I]->f4->f20;
            D_800E2950[I] += D_800DFBD0[I]->f4->f24;
            D_800DFBD0[I]->f4->f1C = 0.0f;
            D_800DFBD0[I]->f4->f20 = 0.0f;
            D_800DFBD0[I]->f4->f24 = 0.0f;
        }
    }
    if (D_800D7154 == 0) {
        if (D_800DFF50[I] == 0x1052B || D_800DFF50[I] == 0x1052C || D_800DFF50[I] == 0x1052D || D_800DFF50[I] == 0x1052E) {
            D_800E25D0[I] += D_800DFBD0[I]->f4->f1C;
            D_800E2790[I] += D_800DFBD0[I]->f4->f20;
            D_800E2950[I] += D_800DFBD0[I]->f4->f24;
            D_800DFBD0[I]->f4->f1C = 0.0f;
            D_800DFBD0[I]->f4->f20 = 0.0f;
            D_800DFBD0[I]->f4->f24 = 0.0f;
        }
        D_800DDC50[I] = -1;
        func_800B1EC8(D_800DE510[I], func_801ACF84);
    }
}
