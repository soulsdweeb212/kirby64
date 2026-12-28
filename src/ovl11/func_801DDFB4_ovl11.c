#include "common.h"

typedef struct { u8 pad[0xC]; f32 fC; } Spl;
typedef struct { s32 p0; Spl *f4; s32 f8; s32 fC; } Ent;
typedef struct { s32 p0; Ent *f4; } Tbl;
typedef struct { u8 pad[0x38]; Tbl *t; } Gl;

extern s32 *D_8004A7C4;
extern s32 D_800D70B4;
extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800EA520[];
extern Gl func_801290DC;

void func_801DDFB4_ovl11(void) {
    f32 a;
    f32 s;
    f32 c;
    Spl *p;

    D_800EA520[*D_8004A7C4] = 30;
    p = func_801290DC.t->f4[D_800E5F90[*D_8004A7C4]].f4;
    a = 16.64f / p->fC;
    s = p->fC;
    c = (a / (1.0f / s)) * 10.0f;
    D_800E6A10[*D_8004A7C4] = D_800E6A10[D_800D70B4];
    D_800E64D0[*D_8004A7C4] = (c / D_800EA520[*D_8004A7C4]) * D_800E6A10[*D_8004A7C4];
    D_800E64D0[*D_8004A7C4] += D_800E64D0[D_800D70B4];
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 65535.0f;
}
