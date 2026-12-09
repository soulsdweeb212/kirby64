#include "common.h"

typedef struct {
    s32 timer;
    u8 state;
    u8 unk5;
    u8 target;
    u8 unk7;
    u8 unk8;
    u8 pad9[3];
} S8018E228;

extern u32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern s32 D_8018E050[];
extern S8018E228 D_8018E228[];

f32 func_800189E4(void);
s32 func_80018A44(s32);
s32 func_8015F5DC(s32, s32);

#define DIST(a, b) (((a) < (b)) ? -((a) - (b)) : ((a) - (b)))

void func_8015F804(s32 arg0) {
    s32 r;
    f32 range;

    range = func_800189E4() * 100.0f + 600.0f;
    if (DIST(D_800E25D0[D_8018E050[D_8018E228[arg0].target]], D_800E25D0[*D_8004A7C4]) < range) {
        r = func_8015F5DC(arg0, D_8018E228[arg0].target);
        if (r == 0) {
            if (D_800E25D0[D_8018E050[D_8018E228[arg0].target]] + range > 900.0f) {
                if (D_800E2790[D_8018E050[D_8018E228[arg0].target]] > 500.0f) {
                    if (D_8018E228[arg0].unk7 == 0xFF) {
                        D_8018E228[arg0].state = 1;
                    } else {
                        D_8018E228[arg0].state = 8;
                        D_8018E228[arg0].unk5 = 0;
                    }
                } else {
                    D_8018E228[arg0].state = 3;
                    D_8018E228[arg0].timer = func_80018A44(6) + 1;
                }
            } else if (D_8018E228[arg0].unk8 == 0xFF) {
                D_8018E228[arg0].state = 2;
            } else {
                D_8018E228[arg0].state = 8;
                D_8018E228[arg0].unk5 = 1;
            }
        } else if (r == 1) {
            if (D_800E25D0[D_8018E050[D_8018E228[arg0].target]] - range < -900.0f) {
                if (D_800E2790[D_8018E050[D_8018E228[arg0].target]] > 500.0f) {
                    if (D_8018E228[arg0].unk7 == 0xFF) {
                        D_8018E228[arg0].state = 2;
                    } else {
                        D_8018E228[arg0].state = 8;
                        D_8018E228[arg0].unk5 = 1;
                    }
                } else {
                    D_8018E228[arg0].state = 3;
                    D_8018E228[arg0].timer = func_80018A44(6) + 1;
                }
            } else if (D_8018E228[arg0].unk7 == 0xFF) {
                D_8018E228[arg0].state = 1;
            } else {
                D_8018E228[arg0].state = 8;
                D_8018E228[arg0].unk5 = 0;
            }
        } else if (r == 2) {
            if (DIST(-900.0f, D_800E25D0[*D_8004A7C4]) < DIST(900.0f, D_800E25D0[*D_8004A7C4])) {
                D_8018E228[arg0].state = 2;
            } else {
                D_8018E228[arg0].state = 1;
            }
            D_8018E228[arg0].timer = func_80018A44(6) + 10;
        }
    } else {
        D_8018E228[arg0].state = 3;
        D_8018E228[arg0].timer = func_80018A44(6) + 1;
    }
}
