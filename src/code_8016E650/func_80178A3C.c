#include "common.h"

typedef struct { s32 a[4]; } Q;
extern Q D_801881DC;
extern s32 D_8018ECE8[];
extern s32 *D_800DFBD0[];
s32 func_80178A3C(s32 a0, s32 a1) {
    Q q = D_801881DC;
    return D_800DFBD0[D_8018ECE8[a0]][q.a[a1]];
}

typedef struct { s32 a[10]; } T;
typedef struct { char p[0x20]; f32 f20, f24; } P;
extern T D_801881EC;
P *func_8015C740(s32, s32);
void func_80178E98(s32 a0, s32 idx, s32 x, s32 y) {
    T t = D_801881EC;
    P *p = func_8015C740(a0, t.a[idx]);
    p->f20 = x;
    p->f24 = y;
}

extern s32 D_80188894;
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];
void func_800A9864(s32, s32, s32);
void func_8000B6BC(s32);
void func_801783B8(s32 a0) {
    func_800A9864(D_80188894, 0x1869F, 0x10);
    D_800E25D0[*D_8004A7C4] = 0.0f;
    D_800E2790[*D_8004A7C4] = 0.0f;
    D_800E2950[*D_8004A7C4] = 0.0f;
    while (1) func_8000B6BC(1);
}

extern s32 D_800D7178, D_800D7184, D_800D7188, D_800D7194, D_800D7198, D_800D71A4, D_800D71A8, D_800D71B4;
s32 func_8017962C(void) {
    if (D_800D7178 == 0 && D_800D7184 == 0) return 1;
    if (D_800D7188 == 0 && D_800D7194 == 0) return 1;
    if (D_800D7198 == 0 && D_800D71A4 == 0) return 1;
    if (D_800D71A8 == 0 && D_800D71B4 == 0) return 1;
    return 0;
}
