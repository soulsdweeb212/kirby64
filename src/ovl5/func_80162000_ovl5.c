#include "common.h"

typedef struct {
    u8 pad0[4];
    u8 type;
    u8 pad5[3];
    s32 unk8;
    f32 f[7];
} Ent;

typedef struct {
    u8 pad[0x1C];
    s32 count;
    Ent *ents;
} Grp;

extern s32 *D_8004A7C4;
Grp *func_801117BC(void *, s32);
void func_80111C4C(Grp *);

Grp *func_80162000_ovl5(void *arg0, s32 arg1, f32 arg2) {
    Ent *e;
    Grp *g;
    s32 i;

    if (arg2 == 0.0f) {
        return NULL;
    }
    g = func_801117BC(arg0, *D_8004A7C4);
    i = 0;
    e = g->ents;
    for (; i < g->count; i++, e++) {
        if (arg2 != 1.0f) {
            switch (e->type) {
            case 1:
                e->f[3] *= arg2;
                break;
            case 2:
                e->f[0] *= arg2;
                e->f[1] *= arg2;
                e->f[2] *= arg2;
                e->f[3] *= arg2;
                e->f[4] *= arg2;
                e->f[5] *= arg2;
                e->f[6] *= arg2;
                break;
            }
        }
        if (e->unk8 == 0 && arg1 != 0) {
            e->unk8 = arg1;
        }
    }
    func_80111C4C(g);
    return g;
}
