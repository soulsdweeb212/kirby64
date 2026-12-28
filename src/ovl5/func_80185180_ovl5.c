#include "common.h"
extern s32 *D_8004A7C4;
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
void func_800A7678(s32);

void func_80185180_ovl5(s32 arg0, s32 arg1, f32 arg2) {
    s32 temp_v1;
    s32 temp_v0;
    if ((arg1 == 0) && (arg2 != 0.0f)) {
        temp_v0 = *D_8004A7C4 * 4;
        temp_v1 = *(s32*)((u8*)D_800E8AE0 + temp_v0);
        if (temp_v1 & 7) {
            if (temp_v1 & 2) {
                func_800A7678(0x10C);
                return;
            }
            func_800A7678(9);
            return;
        }
        if (*(s32*)((u8*)D_800E8920 + temp_v0) != 0) {
            func_800A7678(0x267);
        }
    }
}
