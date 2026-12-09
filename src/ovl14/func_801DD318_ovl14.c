#include "common.h"

typedef struct { s32 id; } Obj;
typedef struct { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; s32 f14; s32 f18; s32 f1C; s32 f20; s32 f24; } UnkD7098;
s32 func_80018A44(s32);
void func_800A9864(s32, s32, s32);
void func_800B7560(void);
extern Obj *D_8004A7C4;
extern UnkD7098 D_800D7098;
extern s32 D_800D7154;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E5F90[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern s32 D_800E9AA0[];
extern s32 D_800EA520[];
extern f32 D_800EADE0[];
extern f32 D_800EAFA0[];
extern f32 D_800EB160[];
extern f32 D_800EB320[];
extern s32 D_801E6510[];
extern f32 D_801E6828;

void func_801DD318_ovl14(s32 arg0) {
    Obj *p;

    D_800D7098.f14 = 0;
    D_800D7098.f10 = 0;
    D_800D7098.f24 = 0;
    D_800D7098.f4 = 0;
    p = D_8004A7C4;
    D_800EA520[p->id] = D_800E5F90[p->id];
    D_800EB320[p->id] = D_800E6BD0[p->id];
    D_800EADE0[p->id] = D_800E25D0[p->id];
    D_800EAFA0[p->id] = D_800E2790[p->id];
    D_800EB160[p->id] = D_800E2950[p->id];
    D_800D7154 = -1;
    D_800E6A10[p->id] = 1.0f;
    D_800E17D0[p->id] = D_801E6828;
    D_800E25D0[p->id] = 7200.0f;
    D_800E2950[p->id] = -540.0f;
    D_800D7098.f20 = 0;
    D_800D7098.f1C = -1;
    D_800DEF90[p->id] = func_800B7560;
    func_800A9864(0x10066, 0x2A, 0x10);
    D_800E9AA0[D_8004A7C4->id] = D_801E6510[func_80018A44(4)];
    D_800DDC50[D_8004A7C4->id] = 0;
}
