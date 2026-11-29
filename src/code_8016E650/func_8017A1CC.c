#include "common.h"

s32 func_80018A44(s32);
s32 func_8017A128(s32);
s32 func_8017A174(s32, s32);
extern s32 D_800E9C60[];
extern s32 D_800E9FE0[];
extern s32 D_800EA1A0[];
extern f32 D_800EA6E0[];
extern s32 D_8018ED18[];
extern u8 D_8018ED38[];
extern s32 D_8018ED90[];

#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_8017A1CC(void) {
    s32 i;
    s32 val;
    s32 a;
    s32 b;
    s32 diff;

    for (i = 0; i < 4; i++) {
        if (D_8018ED38[i] == 1) {
            val = func_80018A44(4);
            if (val == D_8018ED18[i]) {
                D_800EA1A0[D_8018ED90[i]] = 1;
            } else {
                a = func_8017A128(D_8018ED18[i]);
                b = func_8017A128(val);
                if (func_8017A174(D_8018ED18[i], val) != 0) {
                    D_800E9C60[D_8018ED90[i]] = 2;
                } else {
                    D_800E9C60[D_8018ED90[i]] = 1;
                }
                diff = a - b;
                if (ABS(diff) == 2) {
                    D_800EA6E0[D_8018ED90[i]] = 18.0f;
                } else {
                    D_800EA6E0[D_8018ED90[i]] = 9.0f;
                }
                D_800E9FE0[D_8018ED90[i]] = D_8018ED18[i];
                D_8018ED18[i] = val;
            }
        }
    }
}
