#include "common.h"

typedef struct {
    s32 unk0;
    f32 unk4;
} Struct8019A900;

extern s32 *D_8004A7C4;
f32 func_800F9828(s32, s32);
extern f32 D_801CDBF4;

s32 func_8019A900(Struct8019A900 *arg0) {
    f32 temp_fv0;
    f32 sign;

    temp_fv0 = func_800F9828(*D_8004A7C4, 0);
    if (temp_fv0 == D_801CDBF4) {
        return 0;
    }
    arg0->unk4 = temp_fv0;
    if (temp_fv0 > 0.0f) {
        sign = 1.0f;
        arg0->unk0 = sign;
    } else {
        sign = -1.0f;
        arg0->unk0 = sign;
    }
    return 1;
}
