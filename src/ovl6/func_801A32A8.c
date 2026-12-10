#include "common.h"

extern u8 *D_800E1B50[];

s32 func_8010DC8C(s32);

void func_801A32A8(s32 arg0) {
    u8 *temp_v0 = D_800E1B50[arg0];
    s32 temp_a1 = *(s32 *)(temp_v0 + 0x84);

    if (temp_a1 != 0) {
        func_8010DC8C(temp_a1);
        *(s32 *)(temp_v0 + 0x84) = 0;
    }
}
