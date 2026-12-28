#include "common.h"

typedef struct { s32 f0; f32 *f4; } P0490;
typedef struct { f32 x, y, z; } V3f;
extern s32 *D_8004A7C4;
extern P0490 *D_800E0490[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E2B10[], D_800E2CD0[], D_800E2E90[];
extern f32 D_800E6BD0[], D_800E6D90[];
extern s32 D_800E5F90[];
extern s32 func_8012BB68[];
extern s32 func_800F9438(s32);
extern s32 func_80104AB4(f32 *, f32 *, s32, s32, s32 *);
extern void func_8010DC00(s32, V3f *);

s32 func_8016B74C_ovl5(void) {
    f32 d2;
    f32 d1;
    V3f v;
    f32 a[3];
    f32 b[3];
    s32 sp30;
    f32 *p;
    P0490 *q;

    if (func_800F9438(D_800E5F90[*D_8004A7C4]) == 0) {
        return 0;
    }
    q = D_800E0490[*D_8004A7C4];
    p = q->f4;
    a[0] = D_800E2B10[*D_8004A7C4];
    a[1] = p[0] + D_800E2CD0[*D_8004A7C4];
    a[2] = D_800E2E90[*D_8004A7C4];
    b[0] = D_800E25D0[*D_8004A7C4];
    b[1] = p[0] + D_800E2790[*D_8004A7C4];
    b[2] = D_800E2950[*D_8004A7C4];
    d1 = D_800E6BD0[*D_8004A7C4] - D_800E6D90[*D_8004A7C4];
    if (d1 != 0.0f) {
        if (d1 > 0) {
            sp30 = func_8012BB68[0x158 / 4];
        } else {
            sp30 = func_8012BB68[0x164 / 4];
        }
        if (func_80104AB4(a, b, 1, 8, &sp30) != 0) {
            func_8010DC00(sp30, &v);
            if (v.y == 0) {
                goto done;
            }
        }
    }
    d2 = D_800E2790[*D_8004A7C4] - D_800E2CD0[*D_8004A7C4];
    if (d2 != 0.0f) {
        if (d2 > 0) {
            sp30 = func_8012BB68[0x14C / 4];
        } else {
            sp30 = func_8012BB68[0x140 / 4];
        }
        if (func_80104AB4(a, b, 1, 8, &sp30) != 0) {
            func_8010DC00(sp30, &v);
            if (v.x == 0.0f && v.z == 0) {
                goto done;
            }
        }
    }
    return 0;
done:
    return 1;
}
