#include "common.h"

void func_8000B6BC(s32);
extern s32 *D_8004A7C4;
extern f32 D_800D672C;
extern f32 D_800D6730;
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];

void func_800B07B4(u8 a, u8 b, u8 c, s32 wait) {
    f32 v;

    if (a & 1 | 2 | 4) {
        if (a & 1) {
            D_800E3050[*D_8004A7C4] = 0.0f;
        }
        if (a & 2) {
            D_800E3210[*D_8004A7C4] = 0.0f;
        }
        if (a & 4) {
            D_800E33D0[*D_8004A7C4] = 0.0f;
        }
    }
    if (b & 1 | 2 | 4) {
        if (b & 1) {
            D_800E3590[*D_8004A7C4] = 0.0f;
        }
        if (b & 2) {
            D_800E3750[*D_8004A7C4] = 0.0f;
        }
        if (b & 4) {
            D_800E3910[*D_8004A7C4] = 0.0f;
        }
    }
    if (c & 1 | 2 | 4) {
        if (c & 1) {
            v = D_800D672C;
            D_800E3AD0[*D_8004A7C4] = v;
        }
        v = D_800D6730;
        if (c & 2) {
            D_800E3C90[*D_8004A7C4] = v;
        }
        if (c & 4) {
            D_800E3E50[*D_8004A7C4] = v;
        }
    }
    if (wait != 0) {
        func_8000B6BC(wait);
    }
}
