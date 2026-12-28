#include "common.h"

typedef struct {
    u8 pad[0x38];
    f32 unk38;
} Unk801E2A08Inner;

typedef struct {
    u8 pad[0x10];
    Unk801E2A08Inner *unk10;
} Unk801E2A08Mid;

typedef struct {
    u8 pad[0x3C];
    Unk801E2A08Mid *unk3C;
} Unk801E2A08Obj;

void func_801E2A08_ovl11(Unk801E2A08Obj *arg0) {
    Unk801E2A08Inner *v = arg0->unk3C->unk10;

    v->unk38 += 0.13962634f;
    while (v->unk38 >= 6.2831855f) {
        v->unk38 -= 6.2831855f;
    }
    while (v->unk38 < 0.0f) {
        v->unk38 += 6.2831855f;
    }
}
