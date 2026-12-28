#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern f32 D_800EB160[];

typedef struct {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[0x20];
    f32 unk28;
    s32 unk2C;
} Struct80200908;

s32 func_80200908_ovl8(s32 arg0) {
    Struct80200908 *obj = (Struct80200908 *)D_800E1B50[*D_8004A7C4];
    f32 angle = D_800EB160[*D_8004A7C4];
    s32 ret = 0;

    if (angle < 0.7853982f) {
        if (D_800E2790[*D_8004A7C4] <= obj->unk4) {
            ret = 1;
        }
    } else if (angle < 2.3561945f) {
        if (obj->unk2C == D_800E5F90[*D_8004A7C4] && obj->unk28 <= D_800E6BD0[*D_8004A7C4]) {
            ret = 1;
        }
    } else if (angle < 3.926991f) {
        if (obj->unk4 <= D_800E2790[*D_8004A7C4]) {
            ret = 1;
        }
    } else if (angle < 5.4977875f) {
        if (obj->unk2C == D_800E5F90[*D_8004A7C4] && D_800E6BD0[*D_8004A7C4] <= obj->unk28) {
            ret = 1;
        }
    } else {
        if (D_800E2790[*D_8004A7C4] <= obj->unk4) {
            ret = 1;
        }
    }
    return ret;
}
