#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E3050[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3E50[];
extern f32 D_800E41D0[];
extern f32 D_800E6A10[];
extern s32 D_800E8AE0[];
extern s32 D_800EA360[];
extern s32 D_800EA520[];
extern s32 D_801CD700;

void func_80019090(Vec3f *, s32, f32);
void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
void func_800B78AC(s32);
void func_801B6B88(s32);
void func_801B6E28(s32);

void func_801B6BDC(s32 arg0) {
    f32 t;
    Vec3f v;

    D_800DEF90[*D_8004A7C4] = func_800B78AC;
    D_800DF150[*D_8004A7C4] = func_801B6E28;
    D_800E6A10[*D_8004A7C4] = 1.0f;
    v.z = 1.0f;
    v.y = 0.0f;
    v.x = 0.0f;
    func_80019090(&v, 2, D_800E41D0[*D_8004A7C4]);
    D_800E3050[*D_8004A7C4] = t = v.x * 13.0f;
    D_800E3590[*D_8004A7C4] = v.x * -2.0f;
    if (t < 0) {
        D_800E3AD0[*D_8004A7C4] = -t;
    } else {
        D_800E3AD0[*D_8004A7C4] = t;
    }
    D_800E33D0[*D_8004A7C4] = t = v.z * 13.0f;
    D_800E3910[*D_8004A7C4] = v.z * -2.0f;
    if (t < 0) {
        D_800E3E50[*D_8004A7C4] = -t;
    } else {
        D_800E3E50[*D_8004A7C4] = t;
    }
    D_800EA360[*D_8004A7C4] = 1;
    D_800EA520[*D_8004A7C4] = -1;
    
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        D_800DDC50[*D_8004A7C4] = 0;
    } else {
        D_800DDC50[*D_8004A7C4] = 2;
    }
    func_801A0D50(func_801B6B88);
    func_800A447C(D_800DDC50[*D_8004A7C4], 3, &D_801CD700);
}
