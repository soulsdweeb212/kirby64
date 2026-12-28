#include "common.h"

struct Unk801E28F0_2 { u8 pad[0x30]; f32 unk30; };
struct Unk801E28F0_1 { u8 pad[0x10]; struct Unk801E28F0_2 *unk10; };
struct Unk801E28F0_0 { u8 pad[0x3C]; struct Unk801E28F0_1 *unk3C; };

void func_801E28F0_ovl11(struct Unk801E28F0_0 *arg0) {
    struct Unk801E28F0_2 *v = arg0->unk3C->unk10;

    v->unk30 += 0.13962634f;
    while (v->unk30 >= 6.2831855f) {
        v->unk30 -= 6.2831855f;
    }
    while (v->unk30 < 0.0f) {
        v->unk30 += 6.2831855f;
    }
}
