#include "common.h"

typedef struct S10 { u8 pad[0x30]; f32 unk30; f32 unk34; f32 unk38; } S10;
typedef struct S3C { u8 pad[0x10]; S10 *unk10; } S3C;
typedef struct GObj3 { u8 pad[0x3C]; S3C *unk3C; } GObj3;
extern s32 *D_8004A7C4;
extern f32 D_800E2790[];
extern GObj3 *D_800DE350[];
f32 func_8019B144(void);

s32 func_8019B204(void) {
    if (D_800E2790[*D_8004A7C4] < D_800E2790[0] + 20.0f) {
        return 1;
    }
    return -1;
}

s32 func_8019B258(f32 arg0) {
    s32 ret = -1;

    if (D_800E2790[*D_8004A7C4] + arg0 < func_8019B144()) {
        ret = 1;
    }
    return ret;
}

void func_8019B3C0(s32 arg0) {
    D_800DE350[*D_8004A7C4]->unk3C->unk10->unk30 = 0.0f;
    D_800DE350[*D_8004A7C4]->unk3C->unk10->unk38 = 0.0f;
}
