#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
void func_800B1EC8(s32, void *);
void func_8020D594_ovl8(s32 arg0);

void func_8020DE04_ovl8(s32 arg0) {
    u8 *obj = D_800E1B50[*D_8004A7C4];

    if (*(f32 *)(obj + 4) <= D_800E2790[*D_8004A7C4]) {
        D_800E2790[*D_8004A7C4] = *(f32 *)(obj + 4);
        D_800DDC50[*D_8004A7C4] = 5;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_8020D594_ovl8);
    }
}
