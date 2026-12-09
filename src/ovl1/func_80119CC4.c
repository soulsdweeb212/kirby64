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

void func_80119CC4(A4C *a) {
    S4C *p = a->p;
    p->flags |= 2;
    func_80115070();
}



