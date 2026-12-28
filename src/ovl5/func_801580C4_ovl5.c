#include "common.h"

extern f32 D_800E6A10[];
extern s32 D_8012E7C0[];
void func_8000B6BC(s32);

void func_801580C4_ovl5(s32 *arg0, f32 arg1) {
    s32 idx = *arg0;

    if (arg1 != 0.0f) {
        if (arg1 != D_800E6A10[idx]) {
            D_8012E7C0[13] |= 1;
            while (D_8012E7C0[13] & 1) {
                func_8000B6BC(1);
            }
        }
    }
}
