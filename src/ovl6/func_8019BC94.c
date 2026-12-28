#include "common.h"

typedef struct {
    s32 a;
    f32 b;
} P;

typedef struct {
    u8 pad0[0x1C];
    f32 unk1C;
    u8 pad20[0x8];
    f32 unk28;
    s32 unk2C;
} Obj;

extern s32 *D_8004A7C4;
extern Obj *D_800E1B50[];
extern s32 D_800E5F90[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
s32 func_800F9888(P *arg0, f32 arg1);

void func_8019BC94(void) {
    Obj *obj;
    P p;
    f32 scale;

    obj = D_800E1B50[*D_8004A7C4];
    scale = D_800E6A10[*D_8004A7C4] * obj->unk1C;
    p.a = D_800E5F90[*D_8004A7C4];
    p.b = D_800E6BD0[*D_8004A7C4];
    if (func_800F9888(&p, scale) == 0) {
        obj->unk2C = p.a;
        obj->unk28 = p.b;
    } else {
        obj->unk2C = -1;
    }
}
