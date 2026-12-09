#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6E50;
extern s32 D_800DDC50[], D_800E0D50[], D_800E5F90[], D_800E6150[], D_800E8920[], D_800E98E0[];
extern f32 D_800E2790[], D_800E2CD0[], D_800E6BD0[], D_800E6D90[];
extern u32 D_8012BCA0;
extern u8 D_801CA980[];
extern void func_801A33B8(void *), func_8016BD24(s32), func_801696F0(s32), func_800A7678(s32);
void func_801D6B20(s32 arg0) {
    if (D_800DDC50[D_800E0D50[*D_8004A7C4]] == 0xE) {
        if (D_800E8920[*D_8004A7C4] == 0) {
            func_8016BD24(1);
        } else {
            func_8016BD24(0);
        }
        return;
    }
    switch (D_800E98E0[*D_8004A7C4]) {
    case 0:
        if (D_800D6E50 <= 0.0f) {
            D_800E2790[*D_8004A7C4] = D_800E2CD0[*D_8004A7C4];
            D_800E5F90[*D_8004A7C4] = D_800E6150[*D_8004A7C4];
            D_800E6BD0[*D_8004A7C4] = D_800E6D90[*D_8004A7C4];
            func_8016BD24(0);
        }
        break;
    case 1:
        func_801A33B8(D_801CA980);
        if (((D_8012BCA0 >> 19) & 0xE00) != 0) {
            func_800A7678(0x110);
            func_8016BD24(0);
        }
        break;
    }
    func_801696F0(arg0);
}
