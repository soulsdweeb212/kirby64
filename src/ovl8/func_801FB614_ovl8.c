#include "common.h"

typedef struct {
    f32 x, y, z, w;
} UnkVec4;

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern s32 D_800E9AA0[];
extern UnkVec4 D_8021C5CC[];

void func_801FB614_ovl8(void) {
    D_800E64D0[*D_8004A7C4] = D_8021C5CC[D_800E9AA0[*D_8004A7C4]].x;
    D_800E6690[*D_8004A7C4] = D_8021C5CC[D_800E9AA0[*D_8004A7C4]].y;
    D_800E3210[*D_8004A7C4] = D_8021C5CC[D_800E9AA0[*D_8004A7C4]].z;
    D_800E3750[*D_8004A7C4] = D_8021C5CC[D_800E9AA0[*D_8004A7C4]].w;
}
