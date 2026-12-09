#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DE510[], D_800E8920[], D_800E9C60[];
extern f32 D_800E3210[];
extern void D_8019D4D0(f32, s32);
extern void func_800B1EC8(s32, void *);
extern void func_801EC3C8(void);

void func_801ED208(s32 a0) {
    D_8019D4D0(15.0f, 8);
    if (D_800E3210[*D_8004A7C4] != 0.0f) {
        if (D_800E8920[*D_8004A7C4] == 1) {
            if (D_800E9C60[*D_8004A7C4] != 0) {
                D_800DDC50[*D_8004A7C4] = 5;
            } else {
                D_800DDC50[*D_8004A7C4] = 7;
            }
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801EC3C8);
        }
    }
}
