#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];

void func_800B1EC8(s32, void *);
void func_801D69D8_ovl8(void);

void func_801D6E44_ovl8(s32 arg0, s32 arg1, f32 arg2) {
    if ((arg1 == 0) && ((s32) arg2 == 1)) {
        if (D_800DDC50[*D_8004A7C4] != 1) {
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801D69D8_ovl8);
        }
    }
}
