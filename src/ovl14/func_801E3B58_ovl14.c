#include "common.h"

extern s32 *D_8004A7C4;
typedef struct { u8 p0[0x1C]; f32 f1C, f20, f24; u8 p28[8]; f32 f30, f34, f38; u8 p3C[8]; f32 f44; } Obj;
typedef struct { s32 f0; Obj *f4; Obj *f8; s32 fC; } Hold;
typedef struct { s32 a; f32 b, c; } V3;
extern Hold *D_800DFBD0[];
extern s32 D_800D7154, D_800DDC50[], D_800DE510[], D_800DFF50[], D_800E9560[], D_800EA1A0[], D_800EA360[];
extern f32 D_800E2790[], D_800E2950[], D_800E3210[];
extern f32 D_801E68EC, D_801E68F0;
extern u8 D_801ACF84[];
void func_800A4794(V3 *, s32);
void func_800A7F74(s32, s32, s32, s32, f32, f32);
void func_800B1EC8(s32, u8 *);
void func_801E5D54_ovl14(Obj *, s32);
void func_801E3B58_ovl14(s32 arg0) {
    V3 v;
    Obj *a;
    D_800E9560[*D_8004A7C4] += 1;
    D_800DFBD0[*D_8004A7C4]->f4->f24 = 0.0f;
    a = D_800DFBD0[*D_8004A7C4]->f4;
    D_800DFBD0[*D_8004A7C4]->f4->f1C = a->f20 = a->f24;
    D_800DFBD0[*D_8004A7C4]->f8->f24 = 0.0f;
    D_800DFBD0[*D_8004A7C4]->f8->f1C = D_800DFBD0[*D_8004A7C4]->f8->f20 = D_800DFBD0[*D_8004A7C4]->f8->f24;
    D_800DFBD0[*D_8004A7C4]->f4->f30 = D_800EA360[*D_8004A7C4] ? D_801E68EC : D_801E68F0;
    D_800DFBD0[*D_8004A7C4]->f4->f38 = 0.0f;
    a = D_800DFBD0[*D_8004A7C4]->f4;
    a->f34 = a->f38;
    if (D_800E3210[*D_8004A7C4] > 0.0f) {
        func_800A4794(&v, D_800DFBD0[*D_8004A7C4]->fC);
        func_800A7F74(6, 2, 0xB, v.a, v.b, v.c);
    } else if (D_800E9560[*D_8004A7C4] % 2 && (D_800DFF50[*D_8004A7C4] == 0x10532 || D_800DFF50[*D_8004A7C4] == 0x1052F)) {
        func_800A4794(&v, D_800DFBD0[*D_8004A7C4]->fC);
        func_800A7F74(6, 2, 0xB, v.a, v.b, v.c);
    }
    if (D_800EA1A0[*D_8004A7C4] != 0) {
        D_800E2790[*D_8004A7C4] = D_800DFBD0[*D_8004A7C4]->f8->f44 * 40.0f;
    }
    if (D_800E2950[*D_8004A7C4] == 0.0f) {
        func_801E5D54_ovl14(D_800DFBD0[*D_8004A7C4]->f4, *(s32 *)&D_800DFBD0[*D_8004A7C4]->f8->f44);
    }
    if (D_800D7154 == 0) {
        D_800DDC50[*D_8004A7C4] = -1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], D_801ACF84);
    }
}
