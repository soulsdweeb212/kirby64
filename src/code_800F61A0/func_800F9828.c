#include "common.h"

typedef struct { s32 p0; s32 f4; s32 f8; s32 fC; } Ent;
typedef struct { s32 p0; Ent *f4; } Tbl;
typedef struct { u8 pad[0x38]; Tbl *t; s32 n; } Gl;
typedef struct { u8 p[0xE]; s16 fE; } Rec;
extern Gl func_801290DC;
extern s32 D_800E5F90[];
extern s32 D_800E6BD0[];
extern void func_8001E300();
extern s32 func_800F951C(s32, s32, s32, s32);
extern s32 func_800F9974(s32, s32 *, f32 *, s32, void *);

s32 func_800F93EC(s32 arg0) {
    Rec *r = *(Rec **)((u8 *)func_801290DC.t->f4 + D_800E5F90[arg0] * 0x10);
    if (r->fE & 1) {
        return 1;
    }
    return 0;
}

s32 func_800F9020(f32 *arg0, s32 arg1, f32 arg2) {
    if (arg1 >= func_801290DC.n || arg1 < 0 || arg2 < 0.0f || arg2 > 1.0f) {
        arg0[2] = 0.0f;
        arg0[1] = 0.0f;
        arg0[0] = 0.0f;
        return 1;
    }
    func_8001E300(arg2, *(s32 *)((u8 *)func_801290DC.t->f4 + arg1 * 0x10 + 4), arg2, arg1);
    return 0;
}

void func_800F9828(s32 arg0, s32 arg1) {
    func_800F951C(D_800E5F90[arg0], D_800E6BD0[arg0], D_800E5F90[arg1], D_800E6BD0[arg1]);
}

s32 func_800F9888(s32 *arg0, s32 arg1) {
    s32 sp20;
    f32 sp1C;
    s32 r;
    sp20 = arg0[0];
    sp1C = ((f32 *)arg0)[1];
    r = func_800F9974(arg1, &sp20, &sp1C, arg1, arg0);
    if (r == 0) {
        arg0[0] = sp20;
        ((f32 *)arg0)[1] = sp1C;
    }
    return r;
}
