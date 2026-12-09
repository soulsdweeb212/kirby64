#include "common.h"

extern s32 *D_8004A7C4;
extern u32 D_800DD8D0[];
extern s32 D_800E6310[], D_800E9FE0[];
extern f32 D_800E64D0[];
extern void func_800A9EA4(s32);
void func_801E7ED4(s32 arg0) {
    if (D_800E6310[*D_8004A7C4] != 0) {
        D_800E64D0[*D_8004A7C4] = 0.0f;
        if ((D_800DD8D0[*D_8004A7C4] >> 30) != 0) {
            D_800E9FE0[*D_8004A7C4] = -D_800E9FE0[*D_8004A7C4];
            if ((f32) D_800E9FE0[*D_8004A7C4] == -1.0f) {
                func_800A9EA4(0x103B8);
                func_800A9EA4(0x103B7);
            } else {
                func_800A9EA4(0x103BA);
                func_800A9EA4(0x103B9);
            }
            D_800E64D0[*D_8004A7C4] = (f32) D_800E9FE0[*D_8004A7C4] * 3.0f;
        }
    }
}
