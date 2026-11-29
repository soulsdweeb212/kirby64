#include "common.h"

extern f32 D_80040C20;
extern f32 D_80040C24;
extern f32 D_80040C28;
extern f32 D_80040C2C;
extern f32 D_80040C30;
extern f32 D_80040C34;
extern f32 D_80040C38;
extern f32 D_80040C3C;

f32 func_800185E4(f32 x) {
    f32 sq;
    f32 r;
    s32 q;

    if (x == 0.0f) {
        return 0.0f;
    }
    if (x > 1.0f) {
        q = 1;
        x = 1.0f / x;
    } else if (x < -1.0f) {
        x = 1.0f / x;
        q = 2;
    } else {
        q = 0;
    }
    sq = x * x;
    r = (sq / (sq / (sq / (sq / (sq / (sq / D_80040C20 + D_80040C24) + D_80040C28) + D_80040C2C) + D_80040C30) + D_80040C34) + 1) * x;
    switch (q) {
    case 0:
        return r;
    case 1:
        return D_80040C38 - r;
    case 2:
        return D_80040C3C - r;
    }
}
