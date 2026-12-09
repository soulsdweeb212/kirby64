#include "common.h"

typedef struct { u8 pad[0x30]; f32 x, y, z; } Obj;
typedef struct { u8 pad[0xC]; Obj *unkC; Obj *unk10; } Ent;
extern s32 *D_8004A7C4;
extern Ent *D_800DFBD0[];

#define E (D_800DFBD0[*D_8004A7C4])
#define WRAP(v) \
    while (v > 6.2831855f) { v -= 6.2831855f; } \
    while (v < -6.2831855f) { v += 6.2831855f; }

void func_801DF62C_ovl15(void) {
    E->unkC->x -= 0.20943952f;
    WRAP(E->unkC->x);
    E->unkC->y -= 0.41887903f;
    WRAP(E->unkC->y);
    E->unkC->z += 0.20943952f;
    WRAP(E->unkC->z);
    E->unk10->x += 0.20943952f;
    WRAP(E->unk10->x);
    E->unk10->y -= 0.41887903f;
    WRAP(E->unk10->y);
    E->unk10->z -= 0.20943952f;
    WRAP(E->unk10->z);
}
