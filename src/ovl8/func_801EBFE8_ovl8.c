#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E98E0[];

void func_800B1EC8(s32, void *);
f32 func_8019DA50(void);
void func_801EBD38_ovl8(s32);

void func_801EBFE8_ovl8(s32 arg0) {
    f32 dist;

    if (D_800E98E0[*D_8004A7C4] > 0) {
        D_800E98E0[*D_8004A7C4]--;
    }
    if (D_800E98E0[*D_8004A7C4] <= 0) {
        if (func_8019DA50() < 0.0f) {
            dist = -func_8019DA50();
        } else {
            dist = func_8019DA50();
        }
        if (dist < 320.0f) {
            D_800DDC50[*D_8004A7C4] = 4;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801EBD38_ovl8);
        }
    }
}
