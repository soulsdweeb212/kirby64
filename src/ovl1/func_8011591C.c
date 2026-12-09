#include "common.h"

typedef struct { u8 f0; char p[2]; u8 f3; } C;
typedef struct Arg { s32 idx; char p[0x48]; C *f4C; } Arg;
typedef struct { char p[8]; s32 f8; char pC[8]; s32 f14; char p18[2]; u16 f1A; } A;
typedef struct { s32 f0; s32 f4; s32 f8; } B;
extern Arg *D_8004A7C4;
extern Arg *D_800DE350[];
extern s32 D_800DEF90[];
extern f32 D_800E3050[], D_800E3210[], D_800E33D0[];
extern u16 D_800E77A0[];
extern s32 D_800E98E0[];
extern A D_80124E14[];
extern B D_80126CD0[];
extern void func_800AA018(s32);
extern s32 func_8011E244(Arg *);

void func_8011591C(Arg *arg0) {
    C *c = arg0->f4C;
    s32 i = arg0->idx;
    A *a;
    B *b;
    s32 r;
    D_800E33D0[i] = 0.0f;
    D_800E3210[i] = 0.0f;
    D_800E3050[i] = 0.0f;
    r = func_8011E244(arg0);
    if (r == c->f0) {
        if (D_800E98E0[i] != 0) {
            a = &D_80124E14[D_800E77A0[i]];
            func_800AA018(a->f8);
            D_800DEF90[D_8004A7C4->idx] = a->f14;
            if (a->f1A != 0) {
                b = &D_80126CD0[a->f1A];
                D_8004A7C4 = D_800DE350[c->f3];
                func_800AA018(b->f4);
                if (b->f8 != 0) {
                    func_800AA018(b->f8);
                }
                D_8004A7C4 = arg0;
            }
        }
    } else {
        D_800E98E0[i] = 1;
    }
}
