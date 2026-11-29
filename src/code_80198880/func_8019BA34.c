#include "common.h"

typedef struct Sub {
    u8 pad0[0x10];
    f32 unk10;
    f32 unk14;
    f32 unk18;
    u8 pad1C[5];
    s8 unk21;
} Sub;

typedef struct Obj {
    u8 pad0[0x1C];
    f32 unk1C;
    u8 pad20[0x80 - 0x20];
    Sub *unk80;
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
void func_8019BC94(void);
Sub *func_800FF144(void);
void func_8019BBEC(void);
s32 func_800A4F48(s32, f32 *, f32, f32);

s32 func_8019B730(f32 arg0) {
    s32 i = *D_8004A7C4;
    f32 dz = D_800E2950[0] - D_800E2950[i];
    f32 dx = D_800E25D0[0] - D_800E25D0[i];
    f32 dy = (D_800E2790[0] + 20.0f) - D_800E2790[i];
    if (dz * dz + (dx * dx + dy * dy) < arg0) {
        return 1;
    }
    return 0;
}

s32 func_8019B910(void) {
    f32 v[3];
    v[0] = D_800E25D0[*D_8004A7C4];
    v[1] = D_800E2790[*D_8004A7C4];
    v[2] = D_800E2950[*D_8004A7C4];
    if (func_800A4F48(D_800D799C->unk3C, v, D_801CDC20, D_801CDC20) == 0) {
        return 1;
    }
    return 0;
}

void func_8019BA34(void) {
    Obj *o = D_800E1B50[*D_8004A7C4];
    if ((o->unk80 = func_800FF144()) != NULL) {
        func_8019BBEC();
        o->unk80->unk14 = 20.0f;
        o->unk80->unk18 = -800.0f;
        o->unk80->unk10 = 35.5f;
        o->unk80->unk21 = 0;
    }
}

void func_8019BC2C(f32 arg0) {
    Obj *o = D_800E1B50[*D_8004A7C4];
    o->unk1C = arg0;
    func_8019BC94();
    o->unk1C = arg0 * 2.0f;
}
