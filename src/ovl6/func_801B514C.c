#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9720[];
void func_800B1EC8(s32, void *);
s32 func_8019A7E8(f32);

extern s32 func_801B4DB0;

void func_801B514C(s32 arg0) {
    s32 *temp_v0;
    s32 temp_v1;

    temp_v0 = &D_800E9720[*D_8004A7C4];
    temp_v1 = *temp_v0;
    if (temp_v1 == 0) {
        if (func_8019A7E8(200.0f) != 0) {
            D_800DDC50[*D_8004A7C4] = 1;
            func_800B1EC8(D_800DE510[*D_8004A7C4], &func_801B4DB0);
        }
    } else {
        *temp_v0 = temp_v1 - 1;
    }
}
