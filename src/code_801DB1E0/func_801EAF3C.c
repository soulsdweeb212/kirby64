#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern s32 D_800E9E20[];
void func_800B1EC8(s32, void *);
void func_801EA784(void);

void func_801EAF3C(s32 arg0) {
    if (D_800E3750[*D_8004A7C4] != 0.0f) {
        if ((D_800E3210[*D_8004A7C4] < 0.0f ? -D_800E3210[*D_8004A7C4] : D_800E3210[*D_8004A7C4]) < 0.5f) {
            D_800E9E20[*D_8004A7C4] = 1;
        }
    }
    if (D_800E9E20[*D_8004A7C4] == 2) {
        D_800DDC50[*D_8004A7C4] = 2;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801EA784);
    }
}
