#include "common.h"

typedef struct { s32 id; } Obj;
typedef struct { u8 pad[0x40]; f32 x; f32 y; f32 z; } Pos;
typedef struct { u8 pad[0x10]; Pos *pos; } GObj;
void func_8000B6BC(s32);
extern Obj *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern GObj *D_800DFBD0[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_801EFF50;

void func_801E2B08_ovl15(s32 arg0) {
    Obj *p = D_8004A7C4;

    D_800DDFD0[p->id] = 10;
    D_800E3750[p->id] = 0.0f;
    D_800E3050[p->id] = D_800E3210[p->id] = D_800E3590[p->id] = D_800E3750[p->id];
    D_800E3C90[p->id] = D_801EFF50;
    D_800E3AD0[p->id] = D_800E3C90[p->id];
    D_800EA8A0[p->id] = (D_800EA6E0[p->id] - 1.0f) / -10.0f;
    func_8000B6BC(10);
    D_800DFBD0[D_8004A7C4->id]->pos->x = 1.0f;
    D_800DFBD0[D_8004A7C4->id]->pos->z = 1.0f;
    D_800DDC50[D_8004A7C4->id] = 11;
}
