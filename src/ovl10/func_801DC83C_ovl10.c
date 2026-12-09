#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D70D8;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E98E0[];
void func_801DC5B0_ovl10(void);
void func_801DC7B8_ovl10(void);
void func_801DC258_ovl10(void);
void func_800B1EC8(s32, void *);
void func_801DC83C_ovl10(void) {
    s32 *p = &D_800E98E0[*D_8004A7C4];
    if (*p != 0) {
        *p = 0;
        if (D_800D70D8 != 0.0f) {
            func_801DC5B0_ovl10();
        } else {
            func_801DC7B8_ovl10();
            D_800DDC50[*D_8004A7C4] = 8;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DC258_ovl10);
        }
    }
}
