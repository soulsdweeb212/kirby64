#include "common.h"

typedef struct { u8 pad0[0x78]; f32 f78; f32 f7C; f32 f80; } S7C0b;
extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern f32 D_800E41D0[];
extern S7C0b D_8012E7C0;

s32 func_80120CCC(f32 arg0, f32 arg1) {
    if (D_8012E7C0.f78 != 0) {
        if (D_8012E7C0.f78 == 1.0f) {
            if (D_8012E7C0.f80 >= 0.0f) {
                D_8012E7C0.f80 += arg0;
                if (D_8012E7C0.f80 >= arg1) {
                    D_8012E7C0.f80 = D_8012E7C0.f7C = arg1;
                    D_8012E7C0.f78 = 0.0f;
                }
            } else {
                D_8012E7C0.f80 += arg0;
                if (D_8012E7C0.f80 >= 0.0f) {
                    D_8012E7C0.f78 = D_8012E7C0.f80 = D_8012E7C0.f7C = 0.0f;
                }
            }
        } else {
            if (D_8012E7C0.f80 <= 0.0f) {
                D_8012E7C0.f80 -= arg0;
                if (D_8012E7C0.f80 <= -arg1) {
                    D_8012E7C0.f80 = D_8012E7C0.f7C = -arg1;
                    D_8012E7C0.f78 = 0.0f;
                }
            } else {
                D_8012E7C0.f80 -= arg0;
                if (D_8012E7C0.f80 <= 0.0f) {
                    D_8012E7C0.f78 = D_8012E7C0.f80 = D_8012E7C0.f7C = 0.0f;
                }
            }
        }
        D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4] + D_8012E7C0.f80;
        return 1;
    }
    D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4] + D_8012E7C0.f7C;
    return 0;
}
