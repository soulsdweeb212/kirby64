#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern f32 D_800E2790[];
extern s32 D_800EA520[];

s32 func_801AE7E0(s32);                         /* extern */

void func_801E1DC4_ovl11(void) {
    s32 temp_v0;

    temp_v0 = func_801AE7E0(0x10);
    if (temp_v0 != 0) {
        D_800E2790[temp_v0] = D_800E2790[*D_800D7098];
        D_800EA520[temp_v0] = D_800EA520[*D_8004A7C4];
    }
}
