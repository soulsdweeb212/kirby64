#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern s32 D_800E9E20[];
void func_801FD93C_ovl8(void);

void func_801FEC1C_ovl8(s32 arg0) {
    if (D_800E3210[*D_8004A7C4] < 0.0f) {
        D_800E3750[*D_8004A7C4] *= 4.0f;
    }
    if (D_800E9E20[*D_8004A7C4] != 0) {
        func_801FD93C_ovl8();
    }
}
