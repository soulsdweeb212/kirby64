#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern s32 D_800E8AE0[];
void func_800A7678(s32);
void func_800B1EC8(s32, void *);
void func_801B57A0(s32 arg0);

void func_801B5BB0(s32 arg0) {
    if (D_800E8AE0[*D_8004A7C4] & 2) {
        func_800A7678(0x16B);
    }
    if (D_800E3210[*D_8004A7C4] < 1.5f && D_800E3750[*D_8004A7C4] != 0.0f) {
        D_800DDC50[*D_8004A7C4] = 4;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801B57A0);
    }
}
