#include "common.h"

typedef struct {
    u8 pad0[0x54];
    u8 unk54;
} S800FF200_B;

typedef struct {
    u8 pad0[0x3C];
    S800FF200_B *unk3C;
    u8 pad40[4];
    s32 unk44;
} S800FF200_A;

typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0xC];
    f32 unk1C;
    u8 unk20;
} S800FF200_Arg;

extern s32 *D_8004A7C4;
extern S800FF200_A *D_800DE350[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];

void func_800FF200(S800FF200_Arg *arg0) {
    s32 i;
    s32 flag;
    S800FF200_A *a;

    if (arg0 != NULL) {
        i = *D_8004A7C4;
        arg0->unk4 = D_800E25D0[i];
        arg0->unk8 = D_800E2790[i];
        arg0->unkC = D_800E2950[i];
        arg0->unk1C = D_800E17D0[i];
        a = D_800DE350[i];
        flag = 0;
        if (a != NULL && !(a->unk44 & 1) && a->unk3C != NULL && !(a->unk3C->unk54 & 3)) {
            flag = 1;
        }
        if (flag) {
            arg0->unk20 &= ~1;
        } else {
            arg0->unk20 |= 1;
        }
    }
}
