#include "common.h"

/* identical to func_80117758 (matched), with its names changed by decompdecomp */
extern void func_80115070(void);
extern void func_800AA018(s32);
extern s32 func_8011E244(void);
extern void func_8011E4E4(s32);
extern void func_80112B4C(void);
extern void func_80117834(void);
extern void func_80117904(s32);
extern void func_80117AB4(s32);
extern f32 D_800E2790[];
extern f32 D_800EA6E0[];
extern s32 D_800E98E0[];
extern s32 *D_8004A7C4;
extern void *D_800DEF90[];

typedef struct { u8 pad[2]; u8 flags; } S4C;
typedef struct { u8 pad[0x4C]; S4C *p; } A4C;

void func_80119D74(A4C *a) {
    S4C *p = a->p;
    p->flags |= 2;
    func_80115070();
}

void func_8011764C(s32 *a) {
    s32 i = *a;
    D_800EA6E0[i] = D_800E2790[i];
    D_800E98E0[i] = 10;
    func_80115070();
}

void func_80117178(A4C *a) {
    u8 *p = (u8*)a->p;
    if (func_8011E244() == *p) {
        func_800AA018(0x6009B);
        func_800AA018(0x6009C);
        D_800DEF90[*D_8004A7C4] = func_80112B4C;
        func_8011E4E4(0x4A);
    }
}

void func_80117D70(s32 a) {
    func_80117834();
    func_80117904(a);
    func_80117AB4(a);
}
