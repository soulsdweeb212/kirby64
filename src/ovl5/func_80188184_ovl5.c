#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E8AE0[];
extern u8 D_8012E7C7;
void func_800A7678(s32);

void func_80188184_ovl5(s32 arg0, s32 arg1, f32 arg2) {
    s32 temp_v0;

    if ((arg1 == 0) && (arg2 != 0.0f)) {
        temp_v0 = D_800E8AE0[*D_8004A7C4];
        if (temp_v0 & 7) {
            if (temp_v0 & 2) {
                func_800A7678(0x10C);
                return;
            }
            func_800A7678(5);
            return;
        }
        if (D_8012E7C7 == 1) {
            func_800A7678(0x267);
            return;
        }
        func_800A7678(5);
    }
}
