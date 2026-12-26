#include "common.h"

typedef struct S3 {
    u8 pad0[0x30];
    f32 unk30;
} S3;

typedef struct S2 {
    u8 pad0[0x10];
    S3 *unk10;
} S2;

typedef struct S1 {
    u8 pad0[0x3C];
    S2 *unk3C;
} S1;

extern s32 *D_8004A7C4;
extern S1 *D_800DE350[];
extern f32 D_800EA6E0[];
extern f32 D_8021DD3C;
extern f32 D_8021DD40;
extern f32 D_8021DD44;

void func_802114E4_ovl8(s32 arg0) {
    f32 v;

    v = D_800EA6E0[*D_8004A7C4];
    if (v < 1.0471976f) {
        v = 1.0471976f;
    }
    if (v > 2.0943952f) {
        v = 2.0943952f;
    }
    D_800DE350[*D_8004A7C4]->unk3C->unk10->unk30 = v - 1.5707964f;
}
