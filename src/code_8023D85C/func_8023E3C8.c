#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern s32 D_800E41D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern s32 D_800EA360[];
extern s32 D_800EA520[];
extern f32 D_800EB320[];
extern f32 D_800D70D8;
extern char D_801E0B24;
typedef struct { f32 x, y, z; } V3;
void func_800A447C(s32, s32, void *);
void func_80019090(V3 *, s32, s32);
void func_800F89C0(V3 *, V3 *);
void func_800AA018(s32);
void func_800AA864(s32, s32);
void func_800AFA14();

void func_8023DF10(s32 a) {
    func_800A447C(D_800DDC50[*D_8004A7C4], 5, &D_801E0B24);
}

void func_8023DC38(void) {
    V3 a;
    V3 b;
    a.y = 0.0f;
    a.x = 0.0f;
    a.z = 2.0f;
    func_80019090(&a, 2, D_800E41D0[*D_8004A7C4]);
    b.y = 0.0f;
    b.x = D_800E25D0[0] - D_800E25D0[*D_8004A7C4];
    b.z = D_800E2950[0] - D_800E2950[*D_8004A7C4];
    func_800F89C0(&a, &b);
}

void func_8023E33C(s32 arg0) {
    if (D_800EA360[*D_8004A7C4] == 0) {
        D_800EA360[*D_8004A7C4] = 1;
        D_800EA360[D_800EA520[*D_8004A7C4]]--;
        D_800D70D8 -= D_800EB320[*D_8004A7C4];
    }
}

void func_8023E3C8(s32 a) {
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800AA018(0x10400);
    func_800AA864(0x103FF, 2);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
