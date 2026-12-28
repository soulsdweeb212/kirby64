#include "common.h"

typedef struct {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} Unk8Struct;

typedef struct {
    u8 pad0[0x8];
    Unk8Struct *unk8;
} UnkObj;

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern UnkObj *D_800DFBD0[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E9AA0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_8021C05C[];
void func_800B6E84(void);

void func_801E9D60_ovl8(s32 arg0) {
    f32 temp_fv1;

    D_800DEF90[*D_8004A7C4] = func_800B6E84;
    D_800E6A10[*D_8004A7C4] = 1.0f;
    D_800EAA60[*D_8004A7C4] = D_800E4390[*D_8004A7C4];
    D_800E4390[*D_8004A7C4] = 0.0f;
    D_800E4010[*D_8004A7C4] = D_800E41D0[*D_8004A7C4] = D_800E4390[*D_8004A7C4];
    D_800E8920[*D_8004A7C4] = 0;
    D_800E9AA0[*D_8004A7C4] = 1;
    D_800EA6E0[*D_8004A7C4] = temp_fv1 = D_8021C05C[D_800E7880[*D_8004A7C4]];
    D_800DFBD0[*D_8004A7C4]->unk8->unk30 = temp_fv1;
    D_800EA8A0[*D_8004A7C4] = D_800EAA60[*D_8004A7C4] + temp_fv1;
    D_800DFBD0[*D_8004A7C4]->unk8->unk38 = 0.0f;
    D_800DFBD0[*D_8004A7C4]->unk8->unk34 = D_800DFBD0[*D_8004A7C4]->unk8->unk38;
    D_800DDC50[*D_8004A7C4] = 0;
}
