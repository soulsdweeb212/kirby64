#include "common.h"

typedef struct {
    s32 unk0;
    u8 type;
    u8 pad5[3];
    void *unk8;
    f32 f[7];
} Elem;

typedef struct {
    u8 pad0[0x1C];
    s32 count;
    Elem *elems;
} Res;

extern s32 *D_8004A7C4;
Res *func_80111A04(void *, s32);

Res *func_80168408_ovl5(void *arg0, void *arg1, f32 arg2) {
    Res *res;
    Elem *e;
    s32 i;

    if (arg2 == 0.0f) {
        return NULL;
    }
    res = func_80111A04(arg0, *D_8004A7C4);

    for (i = 0, e = res->elems; i < res->count; i++, e++) {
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
        if (e->unk8 == NULL && arg1 != NULL) {
            e->unk8 = arg1;
        }
    }
    return res;
}
