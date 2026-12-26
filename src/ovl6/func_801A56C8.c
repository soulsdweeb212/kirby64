#include "common.h"

typedef struct N { u8 p[0x10]; s32 unk10; } N;
typedef struct G { u8 p[0x3C]; N *unk3C; } G;

extern s32 *D_8004A7C4;
extern G *D_800DE350[];
extern s32 D_800E0D50[];
extern f32 D_800E2090[];
extern f32 D_800E2250[];
extern f32 D_800E2410[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];

void func_800A4B34(f32 *, s32);

void func_801A56C8(void) {
    s32 arg;
    f32 v[3];

    arg = D_800DE350[D_800E0D50[*D_8004A7C4]]->unk3C->unk10;
    v[0] = D_800E25D0[*D_8004A7C4];
    v[1] = D_800E2790[*D_8004A7C4];
    v[2] = D_800E2950[*D_8004A7C4];
    func_800A4B34(v, arg);
    D_800E2090[*D_8004A7C4] = v[0];
    D_800E2250[*D_8004A7C4] = v[1];
    D_800E2410[*D_8004A7C4] = v[2];
}
