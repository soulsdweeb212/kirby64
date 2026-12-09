#include "common.h"

f32 func_80167164(s32);
extern f32 D_800E41D0[];
extern f32 D_8018D6D0;
extern f32 D_8018D6D4;
extern s32 D_8018E268[];

void func_801671E8(s32 arg0) {
    f32 v = func_80167164(arg0);
    if (v != D_8018D6D0) {
        D_800E41D0[D_8018E268[arg0]] = (v * D_8018D6D4) / 180.0f;
    }
}
