#include "common.h"

typedef struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} UnkStruct8021C5CC;

extern s32 *D_8004A7C4;
extern f32 D_800E3750[];
extern f32 D_800E6690[];
extern s32 D_800E9AA0[];
extern UnkStruct8021C5CC D_8021C5CC[];

void func_801FB6D0_ovl8(void) {
    D_800E6690[*D_8004A7C4] = -D_8021C5CC[D_800E9AA0[*D_8004A7C4]].unk4;
    D_800E3750[*D_8004A7C4] = -D_8021C5CC[D_800E9AA0[*D_8004A7C4]].unkC;
}
