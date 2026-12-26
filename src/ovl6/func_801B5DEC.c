#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8AE0[];
extern s32 D_800E9E20[];
void func_800A7678(s32);
void func_800B1EC8(s32, void *);
extern s32 func_801B57A0;

#define ABSF(x) (((x) < 0.0f) ? -(x) : (x))

void func_801B5DEC(s32 arg0) {
    u8 *temp_a3;

    temp_a3 = D_800E1B50[*D_8004A7C4];
    if (D_800E8AE0[*D_8004A7C4] & 2) {
        func_800A7678(0x16C);
    }
    if (ABSF(D_800E3210[*D_8004A7C4]) < 0.5f) {
        D_800E3750[*D_8004A7C4] = 0;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = 65535.0f;
    }
    if ((ABSF(D_800E3210[*D_8004A7C4]) < 1.5f) && (D_800E3750[*D_8004A7C4] == 0.5f)) {
        D_800E9E20[*D_8004A7C4] = 1;
    }
    if ((D_800E2790[*D_8004A7C4] <= *(f32 *)(temp_a3 + 4)) && (D_800E9E20[*D_8004A7C4] == 0)) {
        D_800E9E20[*D_8004A7C4] = 1;
        D_800E3750[*D_8004A7C4] = 0;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = 65535.0f;
    }
    if (D_800E9E20[*D_8004A7C4] == 2) {
        D_800DDC50[*D_8004A7C4] = 3;
        func_800B1EC8(D_800DE510[*D_8004A7C4], &func_801B57A0);
    }
}
