#include "common.h"

typedef struct Obj {
    u8 pad0[0x40];
    s8 unk40;
    u8 pad41[3];
    u32 unk44;
} Obj;

extern s32 *D_8004A7C4;
extern Obj *D_800E1B50[];
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E83E0[];
extern f32 D_800E6A10[];
extern u8 D_8020C710[];
extern u8 D_801AC364[];
void func_800B1EC8(s32, void *);
s32 func_80018A44(s32);
s32 func_8019A900(s32 *);

void func_801997B8(s32 arg0) {
    Obj *o = D_800E1B50[*D_8004A7C4];
    D_800E83E0[*D_8004A7C4] = 1;
    if (o->unk44 == 0) {
        o->unk44 = 1;
    }
    D_800DDC50[*D_8004A7C4] = -1;
    func_800B1EC8(D_800DE510[*D_8004A7C4], D_801AC364);
}

void func_801999D4(s32 arg0) {
    D_800DDC50[*D_8004A7C4] = -1;
    func_800B1EC8(D_800DE510[*D_8004A7C4], D_8020C710);
}

f32 func_8019B144(void) {
    f32 x;
    x += 20.0f;
    return x;
}

void func_8019B164(void) {
    s32 v;
    if (func_8019A900(&v) != 0) {
        D_800E6A10[*D_8004A7C4] = v;
    } else if (func_80018A44(2) != 0) {
        D_800E6A10[*D_8004A7C4] = 1.0f;
    } else {
        D_800E6A10[*D_8004A7C4] = -1.0f;
    }
}
