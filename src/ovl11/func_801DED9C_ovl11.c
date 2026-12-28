#include "common.h"

typedef struct {
    u8 pad0[0x30];
    f32 x;
    f32 y;
    f32 z;
} Unk3C10;

typedef struct {
    u8 pad0[0x10];
    Unk3C10 *unk10;
} Unk3C;

typedef struct {
    u8 pad0[0x3C];
    Unk3C *unk3C;
} UnkObj;

extern s32 *D_8004A7C4;
extern UnkObj *D_800DE350[];
extern s32 D_800E9AA0[];
extern f32 D_800EAC20[];

void func_801DED9C_ovl11(u8 arg0) {
    Unk3C10 *temp_v0 = D_800DE350[*D_8004A7C4]->unk3C->unk10;

    if (D_800E9AA0[*D_8004A7C4] != 0) {
        if (arg0 & 1) {
            temp_v0->x += D_800EAC20[*D_8004A7C4];
        }
        if (arg0 & 2) {
            temp_v0->y += D_800EAC20[*D_8004A7C4];
        }
        if (arg0 & 4) {
            temp_v0->z += D_800EAC20[*D_8004A7C4];
        }
    }
    while (temp_v0->x >= 6.2831855f) {
        temp_v0->x -= 6.2831855f;
    }
    while (temp_v0->x < 0.0f) {
        temp_v0->x += 6.2831855f;
    }
    while (temp_v0->y >= 6.2831855f) {
        temp_v0->y -= 6.2831855f;
    }
    while (temp_v0->y < 0.0f) {
        temp_v0->y += 6.2831855f;
    }
    while (temp_v0->z >= 6.2831855f) {
        temp_v0->z -= 6.2831855f;
    }
    while (temp_v0->z < 0.0f) {
        temp_v0->z += 6.2831855f;
    }
}
