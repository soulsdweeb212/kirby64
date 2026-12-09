#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DE510[], D_800E8920[];
extern u32 D_800E9E20[];
void func_800B1EC8(s32, void *);
void func_801E75E4(void);

void func_801E7C38(s32 a) {
    if (D_800E9E20[*D_8004A7C4] == 1) {
        D_800E8920[*D_8004A7C4] = 1;
        D_800DDC50[*D_8004A7C4] = 2;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E75E4);
    }
}
