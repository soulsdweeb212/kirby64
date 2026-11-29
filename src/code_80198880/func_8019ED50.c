#include "common.h"

typedef struct { u8 pad[0x24]; f32 unk24; s32 pad28; s32 unk2C; } S8019ED50;
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3750[];

void func_8019ED50(S8019ED50 *arg0) {
    f32 n;
    f32 dy;
    f32 v;
    f32 t;

    n = arg0->unk2C + 1;
    D_800E3050[*D_8004A7C4] = (D_800E25D0[0] - D_800E25D0[*D_8004A7C4]) / arg0->unk2C;
    D_800E33D0[*D_8004A7C4] = (D_800E2950[0] - D_800E2950[*D_8004A7C4]) / arg0->unk2C;
    dy = (D_800E2790[0] + 20.0f) - D_800E2790[*D_8004A7C4];
    v = -arg0->unk24 * (n * 0.5f);
    t = (dy < 0.0f ? -dy : dy) / n - v;
    if (dy <= 0.0f) {
        t -= v;
    } else {
        t += 2.0f * v;
        if (t > 0.0f) {
            t = -t;
        }
    }
    D_800E3210[*D_8004A7C4] = -t;
    if (dy > 0.0f) {
        D_800E3750[*D_8004A7C4] = arg0->unk24;
    } else {
        D_800E3750[*D_8004A7C4] = 2.0f * arg0->unk24;
    }
}
