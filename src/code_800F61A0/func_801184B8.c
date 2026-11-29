#include "common.h"

typedef struct { s32 f0; char p[0x38]; u8 *f3c; } A;
typedef struct { s32 f0, f4, f8, fc, f10, f14, f18; } Ent;
extern s32 D_800DEF90[];
extern s32 *D_8004A7C4;
extern u16 D_800E77A0[];
extern Ent D_80124E14[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
void func_800AA018(s32);
void func_80112B4C();

void func_80118760(A *a) {
    f32 *p = (f32 *)a->f3c;
    s32 i = a->f0;
    p[7] = D_800E25D0[i];
    p[8] = D_800E2790[i];
    ((f32 *)(p + 7))[2] = D_800E2950[i];
}

void func_801184B8(s32 *a) {
    s32 i = *a;
    f32 d = D_800E2790[0] - D_800E2790[i];
    f32 e;
    Ent *ent;
    if (d < 0.0f) {
        e = -d;
    } else {
        e = d;
    }
    if (e < 280.0f) {
        ent = &D_80124E14[D_800E77A0[i]];
        func_800AA018(ent->f8);
        D_800DEF90[*D_8004A7C4] = (s32)func_80112B4C;
    }
}
