#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E41D0[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E8E60[];
extern s32 D_800EA520[];
f32 func_80018CA0(void *);
f32 *func_80019090(f32 *v, s32 axis, f32 angle);
void func_800AA018(s32);
void func_800AFA14(void);
void func_800B8208(void);
f32 func_800F89C0(void *, void *);
void func_801D307C(void);

typedef struct { f32 x, y, z; } Vec3f;
void func_801D2DE0(s32 arg0) {
    s32 pad[3];
    Vec3f v;
    Vec3f w;
    f32 f;

    D_800DF150[*D_8004A7C4] = func_801D307C;
    D_800DEF90[*D_8004A7C4] = func_800B8208;
    D_800E8E60[*D_8004A7C4] = 1;
    D_800E2790[*D_8004A7C4] = 160.0f;
    switch (D_800EA520[*D_8004A7C4]) {
    case 0:
        D_800E4550[*D_8004A7C4] = 1.5f;
        D_800E4710[*D_8004A7C4] = 1.5f;
        D_800E48D0[*D_8004A7C4] = 1.5f;
        func_800AA018(0x105F9);
        func_800AA018(0x105FA);
        break;
    case 1:
        func_800AA018(0x10601);
        break;
    case 2:
        func_800AA018(0x105EF);
        break;
    }
    v.y = 0.0f;
    v.x = 0.0f;
    v.z = 2.0f;
    func_80019090(&v, 2, D_800E41D0[*D_8004A7C4]);
    w.x = D_800E25D0[0] - D_800E25D0[*D_8004A7C4];
    w.y = 0.0f;
    w.z = D_800E2950[0] - D_800E2950[*D_8004A7C4];
    f = func_800F89C0(&v, &w);
    func_80018CA0(&v);
    func_80019090(&v, 2, f);
    D_800E3050[*D_8004A7C4] = 5.6f * v.x;
    D_800E33D0[*D_8004A7C4] = 5.6f * v.z;
    D_800E3210[*D_8004A7C4] = 14.0f;
    D_800E3750[*D_8004A7C4] = -0.5f;
    D_800E3C90[*D_8004A7C4] = 14.0f;
    func_800AFA14();
}
