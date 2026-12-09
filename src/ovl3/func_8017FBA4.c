#include "common.h"

typedef struct { s32 a[18]; } T;
typedef struct { char p[0x20]; f32 f20, f24; } P;
extern T D_80189820;
extern s32 D_80189C98[];
extern s32 D_80189BC0;
P *func_8015C740();
s32 func_8017FB84(s32);
P *func_8017FBA4(s32 a0, s32 idx, f32 x, f32 y) {
    T t = D_80189820;
    P *p;
    if (func_8017FB84(D_80189C98[idx])) {
        p = func_8015C740(a0, t.a[idx]);
    } else {
        p = func_8015C740(a0, &D_80189BC0);
    }
    p->f20 = x;
    p->f24 = y;
    return p;
}

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[], D_800E9AA0[], D_800E9C60[];
extern void *D_800DF150[];
extern u8 func_8018EDC4[];
void func_8000B6BC(s32);
void func_8017F7B0(void);

extern s32 D_800D6B68, D_800D71E4;
extern u8 D_8018EDD0;
extern s32 D_8018EDD4;

void func_8017FA7C(void);
void func_8017FD84(void);
void func_8017FFB8(void);
