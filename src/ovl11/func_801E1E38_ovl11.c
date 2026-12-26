#include "common.h"

typedef struct Unk10 {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} Unk10;

typedef struct Unk3C {
    u8 pad0[0x10];
    Unk10 *unk10;
} Unk3C;

typedef struct Obj {
    u8 pad0[0x3C];
    Unk3C *unk3C;
} Obj;

extern s32 *D_8004A7C4;
extern Obj *D_800DE350[];
extern s32 D_800EA520[];

void func_801E1E38_ovl11(void) {
    Unk10 *v0 = D_800DE350[*D_8004A7C4]->unk3C->unk10;

    switch (D_800EA520[*D_8004A7C4]) {
    case 1:
        v0->unk30 += 0.13962634f;
        while (v0->unk30 >= 6.2831855f) {
            v0->unk30 -= 6.2831855f;
        }
        while (v0->unk30 < 0.0f) {
            v0->unk30 += 6.2831855f;
        }
        break;
    case 2:
        v0->unk34 += 0.13962634f;
        while (v0->unk34 >= 6.2831855f) {
            v0->unk34 -= 6.2831855f;
        }
        while (v0->unk34 < 0.0f) {
            v0->unk34 += 6.2831855f;
        }
        break;
    case 3:
        v0->unk38 += 0.13962634f;
        while (v0->unk38 >= 6.2831855f) {
            v0->unk38 -= 6.2831855f;
        }
        while (v0->unk38 < 0.0f) {
            v0->unk38 += 6.2831855f;
        }
        break;
    }
}
