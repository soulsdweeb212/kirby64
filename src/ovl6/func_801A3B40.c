#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
void func_800A7678(s32);

void func_801A3B40(void) {
    if (D_800E7730[*D_8004A7C4] == 0) {
        if (D_800E77A0[*D_8004A7C4] < 0x4E || D_800E77A0[*D_8004A7C4] >= 0x5D) {
            func_800A7678(0x157);
        }
    }
}
