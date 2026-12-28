#include "common.h"

typedef struct S4 { s32 pad0; s32 unk4; } S4;
typedef struct S3 { u8 pad0[0x1C]; S4 *unk1C; } S3;
typedef struct S2 { S3 *unk0; } S2;
typedef struct S1 { u8 pad0[0xC]; S2 *unkC; } S1;
typedef struct S0 { u8 pad0[0x88]; S1 *unk88; } S0;

extern s32 *D_8004A7C4;
extern s32 D_800E0D50[];
extern S0 *D_800E1B50[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern s32 D_800E83E0[];
extern s32 D_800E0D88[];
extern s32 D_800E0E40[];
s32 func_8011E1E8(s32 arg0, s32 arg1);
s32 func_801BC27C(s32 arg0, s32 arg1);

s32 func_801A0244(s32 arg0) {
    S0 *obj = D_800E1B50[*D_8004A7C4];
    s32 var_a2 = 0;
    s32 var_a3 = 0;
    s32 *p;
    s32 ret;

    if (D_800E7730[arg0] == 6 && D_800E77A0[arg0] >= 8 && D_800E77A0[arg0] < 0x24) {
        return -1;
    }
    p = &D_800E0D50[arg0];
    if (*p != 0) {
        return -1;
    }
    if (obj->unk88 != NULL && obj->unk88->unkC != NULL && obj->unk88->unkC->unk0 != NULL) {
        var_a3 = obj->unk88->unkC->unk0->unk1C->unk4;
    }
    if (var_a3 != 0 && p >= D_800E0D88 && p < D_800E0E40) {
        if (D_800E1B50[arg0] != NULL && D_800E1B50[arg0]->unk88 != NULL && D_800E1B50[arg0]->unk88->unkC != NULL && D_800E1B50[arg0]->unk88->unkC->unk0 != NULL) {
            var_a2 = D_800E1B50[arg0]->unk88->unkC->unk0->unk1C->unk4;
        }
        if (var_a2 != 0) {
            ret = func_801BC27C(func_8011E1E8(var_a3, var_a2), 1);
            if (ret != 0) {
                D_800E83E0[arg0] = 0x12;
                return ret;
            }
        }
    }
    return -1;
}
