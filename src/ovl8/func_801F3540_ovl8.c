#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];

#define ABSF(x) ((x) < 0.0f ? -(x) : (x))

void func_801F3540_ovl8(s32 arg0) {
    if (D_800E3C90[*D_8004A7C4] <= ABSF(D_800E3210[*D_8004A7C4])) {
        D_800E3750[*D_8004A7C4] = -D_800E3750[*D_8004A7C4];
    }
}
