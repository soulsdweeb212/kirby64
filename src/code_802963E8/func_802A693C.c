#include "common.h"

typedef struct { u8 pad[8]; s32 unk8; } ObjB;
typedef struct { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } Cam;
extern s32 *D_8004A7C4;
extern ObjB *D_800DFBD0[];
extern f32 D_800E2790[];
extern Cam *D_8022FAB0;
extern s32 D_800E9720[];
extern s32 D_800BE4F8, D_800BE4FC, D_800BE500, D_800BE504, D_800BE508;
extern s32 D_800BE52C, D_800BE530, D_800BE534, D_800BE538;
void func_800B2340(f32 *, s32, s32);

void func_802A693C(s32 a0) {
    f32 v[3];
    s32 pad;

    func_800B2340(v, D_800DFBD0[*D_8004A7C4]->unk8, 0xFFFF);
    D_8022FAB0->unk4 = v[0];
    D_8022FAB0->unk8 = D_800E2790[*D_8004A7C4];
    D_8022FAB0->unkC = v[2];
    if (D_800E9720[*D_8004A7C4] != 0) {
        D_800E9720[*D_8004A7C4]--;
    } else {
        D_800BE52C = D_800BE500;
        D_800BE530 = D_800BE504;
        D_800BE534 = D_800BE508 + 1;
        D_800BE538 = 1;
        D_800BE4FC = 2;
        D_800BE4F8 = 2;
    }
}
