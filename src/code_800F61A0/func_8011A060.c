#include "common.h"

typedef struct { s32 f0; char p[0x48]; u8 *a4c; } A;
typedef struct { s32 f0, f4, f8, fc, f10, f14, f18; } Ent;
extern s32 D_800DEF90[];
extern s32 *D_8004A7C4;
extern u16 D_800E77A0[];
extern Ent D_80124E14[];
void func_800AA018();
s32 func_8011E270();
f32 func_8011E2A0();
void func_800AECC0(f32);
void func_800AED20(f32);
extern f32 D_800D6B10;

void func_8011A060(A *a) {
    Ent *e;
    s32 *saved;
    e = &D_80124E14[D_800E77A0[a->f0]];
    saved = D_8004A7C4;
    D_8004A7C4 = (s32 *)a;
    func_800AA018(e->f8);
    func_800AA018(e->fc);
    D_800DEF90[*D_8004A7C4] = e->f14;
    D_8004A7C4 = saved;
}

void func_8011A588(s32 arg0) {
    f32 v;
    f32 s;
    if (func_8011E270() != 0) {
        v = func_8011E2A0();
        if (v != 0.0f) {
            s = v;
            func_800AECC0(D_800D6B10 * v * 5.0f);
            func_800AED20(D_800D6B10 * s * 5.0f);
        } else {
            func_800AECC0(0.0f);
            func_800AED20(0.0f);
        }
    }
}
