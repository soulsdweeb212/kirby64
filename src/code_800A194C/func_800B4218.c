#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];

#define POS_CLAMP(pos, max) \
    if (pos > 0.0f) { \
        if (pos > max) { pos = max; } \
    }
#define NEG_CLAMP(pos, max) \
    if (pos < 0.0f) { \
        if (pos < -max) { pos = -max; } \
    }
#define CLAMP(pos, vel, max) \
    if (10000.0f != max) { \
        if (vel != 0) { \
            if (vel > 0.0f) { \
                POS_CLAMP(pos, max) \
            } else { \
                NEG_CLAMP(pos, max) \
            } \
        } else if (pos > 0.0f) { \
            POS_CLAMP(pos, max) \
        } else { \
            NEG_CLAMP(pos, max) \
        } \
    }

void func_800B4218(void) {
    D_800E3050[*D_8004A7C4] += D_800E3590[*D_8004A7C4];
    D_800E3210[*D_8004A7C4] += D_800E3750[*D_8004A7C4];
    D_800E33D0[*D_8004A7C4] += D_800E3910[*D_8004A7C4];
    CLAMP(D_800E3050[*D_8004A7C4], D_800E3590[*D_8004A7C4], D_800E3AD0[*D_8004A7C4]);
    CLAMP(D_800E3210[*D_8004A7C4], D_800E3750[*D_8004A7C4], D_800E3C90[*D_8004A7C4]);
    CLAMP(D_800E33D0[*D_8004A7C4], D_800E3910[*D_8004A7C4], D_800E3E50[*D_8004A7C4]);
}
