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

s32 func_800F93EC(s32 arg0);

s32 func_800F9020(f32 *arg0, s32 arg1, f32 arg2);

void func_800F9828(s32 arg0, s32 arg1) {
    func_800F951C(D_800E5F90[arg0], D_800E6BD0[arg0], D_800E5F90[arg1], D_800E6BD0[arg1]);
}

