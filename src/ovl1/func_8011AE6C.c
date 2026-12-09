#include "common.h"

typedef struct { s32 f0, f4, f8, fc, f10, f14, f18; } Ent;
extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern u16 D_800E77A0[];
extern Ent D_80124E14[];

void func_8011ADFC(s32 *a);
s32 func_8012122C();
void func_800AA018(s32);

void func_8011AE6C(s32 *a) {
    Ent *e;

    if (func_8012122C() == 1) {
        e = &D_80124E14[D_800E77A0[*a]];
        func_800AA018(e->f8);
        D_800DEF90[*D_8004A7C4] = func_8011ADFC;
    }
}
