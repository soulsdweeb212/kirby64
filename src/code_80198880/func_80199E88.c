#include "common.h"

typedef struct Obj {
    u8 pad0[0x3C];
    s8 unk3C;
    u8 pad3D[0x98 - 0x3D];
    void *unk98;
} Obj;

extern s32 *D_8004A7C4;
extern Obj *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern u8 D_801CD288[];
extern u8 D_801CD2AC[];
extern f32 D_801CDBD0;

void func_80199E0C(s32 arg0) {
    Obj *o = D_800E1B50[*D_8004A7C4];
    o->unk98 = D_801CD2AC;
    D_800E3210[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
    D_800E3750[*D_8004A7C4] = -D_800EA8A0[*D_8004A7C4];
}

void func_80199E88(s32 arg0) {
    Obj *o = D_800E1B50[*D_8004A7C4];
    o->unk98 = D_801CD288;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_801CDBD0;
}
