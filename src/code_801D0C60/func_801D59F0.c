#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D70C8;
extern s32 D_800E6310[], D_800E8920[], D_800E98E0[];
extern f32 D_800E7B20[];
extern u32 D_8012BCA0;
extern u8 D_801CA980[];
extern void func_801A33B8(void *), func_8016BD24(s32), func_801696F0(s32), func_800BBFE0(f32), func_800A7678(s32);
void func_801D59F0(s32 arg0) {
    D_800E8920[*D_8004A7C4] = 0;
    switch (D_800E98E0[*D_8004A7C4]) {
    case 0:
    case 1:
        break;
    case 2:
        if (D_800E6310[*D_8004A7C4] != 0) {
            D_800E98E0[*D_8004A7C4] = 3;
        } else {
            func_801A33B8(D_801CA980);
            if (((D_8012BCA0 >> 19) & 0xE3F) != 0) {
                D_800E98E0[*D_8004A7C4] = 3;
            }
        }
        break;
    case 3:
        if (D_800E7B20[D_800D70C8] > 0.0f) {
            func_800BBFE0(-1.0f);
            func_800A7678(0xD9);
        }
        func_8016BD24(1);
        break;
    }
    func_801696F0(arg0);
}
