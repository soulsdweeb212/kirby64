#include "common.h"

extern s32 D_800DD710[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern f32 D_800E7B20[];
extern s32 D_800E83E0[];

extern f32 D_8021D020;
extern f32 D_8021D024;

s32 func_801E5660_ovl8(s32 arg0) {
    f32 temp_fv0;

    if ((arg0 > 0) && (D_800DD710[arg0] != -1) && (D_800E7730[arg0] == 0) && (D_800E77A0[arg0] == 0x44)) {
        temp_fv0 = D_800E7B20[arg0];
        if ((D_8021D020 < temp_fv0) && (temp_fv0 < D_8021D024) && (D_800E83E0[arg0] != 1)) {
            return 0;
        }
    }
    return 1;
}
