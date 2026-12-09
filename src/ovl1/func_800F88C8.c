#include "common.h"

typedef struct { f32 unk0; f32 unk4; f32 unk8; } Unk12;
typedef struct { u8 unk0; u8 pad1; s16 unk2; s32 unk4; Unk12 *unk8; } UnkA3;
typedef struct { u8 pad[0xC]; s16 unkC; } UnkC;
typedef struct { UnkC *unk0; UnkA3 *unk4; s32 unk8; s32 unkC; } Unk16;
typedef struct { s32 unk0; Unk16 *unk4; } UnkTbl;
extern UnkTbl *D_80129114;
extern s32 D_800E6150[];
extern s32 D_800E5F90[];
extern f32 D_800E2790[];
extern f32 D_800E6D90[];
extern f32 D_800E6BD0[];
extern f32 D_801287A0;
extern f32 D_801287A4;

void func_800F88C8(s32 *arg0, s32 arg1, f32 arg2) {
    s32 idx = *arg0;
    Unk16 *e;
    UnkA3 *a;
    s32 v;

    D_800E6150[idx] = arg1;
    D_800E5F90[idx] = arg1;
    e = arg1 + D_80129114->unk4;
    a = e->unk4;
    if (arg2 <= 0.0f) {
        arg2 = D_801287A0;
    }
    if (arg2 >= 1.0f) {
        arg2 = D_801287A4;
    }
    v = 0;
    if (a->unk0 != 0) {
        v = 1;
    }
    if (arg2 > 0.5f) {
        v += a->unk2;
        v--;
    }
    D_800E2790[idx] = a->unk8[v].unk4 + (f32)e->unk0->unkC;
    D_800E6D90[idx] = arg2;
    D_800E6BD0[idx] = arg2;
}
