#include "common.h"

typedef struct {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[4];
    f32 rot;
} Obj4C;

typedef struct {
    u8 pad0[0x4C];
    Obj4C *unk4C;
} Obj34;

typedef struct {
    u8 pad0[0x34];
    Obj34 *unk34;
} Ent;

extern s32 *D_8004A7C4;
extern Ent *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E41D0[];


void func_80208604_ovl8(f32 *arg0) {
    Ent *e = D_800E1B50[*D_8004A7C4];
    Obj34 *o = e->unk34;
    f32 r;

    if (o == NULL || o->unk4C == NULL) {
        e->unk34 = NULL;
        return;
    }
    o->unk4C->x = arg0[0] + D_800E25D0[*D_8004A7C4];
    o->unk4C->y = arg0[1] + D_800E2790[*D_8004A7C4];
    o->unk4C->z = arg0[2] + D_800E2950[*D_8004A7C4];
    r = D_800E41D0[*D_8004A7C4] - 1.5707964f;
    o->unk4C->rot = r;
    while (o->unk4C->rot >= 6.2831855f) {
        o->unk4C->rot -= 6.2831855f;
    }
    while (o->unk4C->rot < 0.0f) {
        o->unk4C->rot += 6.2831855f;
    }
}
