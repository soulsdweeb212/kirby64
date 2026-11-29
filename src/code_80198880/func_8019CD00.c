#include "common.h"

/* identical to func_8019BC2C (matched), with its names changed by decompdecomp */
typedef struct Obj {
    u8 pad0[0x1C];
    f32 unk1C;
} Obj;

typedef struct Holder {
    u8 pad0[0x3C];
    s32 unk3C;
} Holder;

extern s32 *D_8004A7C4;
extern Obj *D_800E1B50[];
extern Holder *D_800D799C;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_801CDC20;
void func_8019CD68(void);
s32 func_800A4F48(s32, f32 *, f32, f32);

s32 func_8019B730(f32 arg0) {
    s32 ret;
    f32 dz = D_800E2950[0] - D_800E2950[*D_8004A7C4];
    f32 dx = D_800E25D0[0] - D_800E25D0[*D_8004A7C4];
    f32 dy = (D_800E2790[0] + 20.0f) - D_800E2790[*D_8004A7C4];
    ret = 0;
    if (dz * dz + (dx * dx + dy * dy) < arg0) {
        ret = 1;
    }
    return ret;
}

s32 func_8019B910(void) {
    f32 r;
    f32 v[3];
    r = D_801CDC20;
    v[0] = D_800E25D0[*D_8004A7C4];
    v[1] = D_800E2790[*D_8004A7C4];
    v[2] = D_800E2950[*D_8004A7C4];
    if (func_800A4F48(D_800D799C->unk3C, v, r, r) == 0) {
        return 1;
    }
    return 0;
}

void func_8019CD00(f32 arg0) {
    Obj *o;
    f32 *p;
    o = D_800E1B50[*D_8004A7C4];
    p = &arg0;
    o->unk1C = *p;
    func_8019CD68();
    o->unk1C = *p * 2;
}
