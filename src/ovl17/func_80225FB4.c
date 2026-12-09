#include "common.h"

s32 func_800A8234(s32, s32, s32);
void func_8011E0E8(void);
extern s32 *D_8004A7C4;
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8920[];
extern s32 D_8012E7C0[];

void func_80225FB4(void) {
    f32 v;

    if (D_800E8920[*D_8004A7C4] != 0) {
        v = 12.0f;
        D_800E6690[*D_8004A7C4] = 0.45f;
        if (v < 0.0f) {
            D_800E6850[*D_8004A7C4] = -v;
        } else {
            D_800E6850[*D_8004A7C4] = v;
        }
        if (D_8012E7C0[0x13] == 0) {
            D_8012E7C0[0x12] = 0;
            D_8012E7C0[0x13] = func_800A8234(2, 1, 0x61);
            D_8012E7C0[0x14] = func_800A8234(2, 1, 0x61);
        }
    } else {
        if (D_8012E7C0[0x13] != 0) {
            func_8011E0E8();
        }
        if (D_8012E7C0[0x11] != 1) {
            D_800E6690[*D_8004A7C4] = 0.025f;
            D_800E6850[*D_8004A7C4] = 0.0f;
        }
    }
}
