#include "common.h"

typedef struct { s32 id; u8 pad[0x38]; f32 *m; u8 pad2[0xC]; u8 *q; } A2;
extern f32 D_800EA6E0[];
extern f32 D_80128D08, D_80128D0C;
extern s32 *D_8004A7C4;
extern s32 D_800DEF90[];
extern u8 func_80115F04[];
s32 func_8011E244(void *);
void func_80112B4C(void *);
void func_80116118(A2 *a) {
    u8 *q = a->q;
    f32 *m = (f32 *)((u8 *)a->m + 0x30);
    s32 id = a->id;
    f32 *e = &D_800EA6E0[id];
    f32 t = ((-*m * D_80128D08) + *e);
    t *= D_80128D0C;
    *e = t;
    *m += t;
    if (func_8011E244(a) == *q) {
        D_800DEF90[*D_8004A7C4] = (s32)func_80115F04;
    }
    func_80112B4C(a);
}

void func_801154F0(void *);
void func_80116508(void *);
extern s32 D_800D7098;
void func_80116438(s32 *arg0) {
    s32 v = *arg0;
    D_800D7098 = v;
    func_801154F0(arg0);
    func_80116508(arg0);
}
