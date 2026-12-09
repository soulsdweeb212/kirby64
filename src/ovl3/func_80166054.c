#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_80166054;
s32 func_80165E14(s32, f32);
s32 func_80165E98(s32, f32);
extern u8 D_8018E424;
extern u8 D_8018E425;

s32 func_80166054(Vec3f_80166054 pos) {
    s32 i;

    if (D_8018E425 == 2) {
        for (i = 0; i < 8; i++) {
            if (func_80165E14(i, pos.x)) break;
        }
        if (i < 2 || i >= 6) return 0x29A;
        for (; i < 0x40; i += 8) {
            if (func_80165E98(i, pos.z)) break;
        }
        if (i / 8 < 2 || i / 8 >= 6) return 0x29A;
        return i;
    } else if (D_8018E424 == 2) {
        for (i = 0; i < 8; i++) {
            if (func_80165E14(i, pos.x)) break;
        }
        if (i <= 0 || i >= 7) return 0x29A;
        for (; i < 0x40; i += 8) {
            if (func_80165E98(i, pos.z)) break;
        }
        if (i / 8 <= 0 || i / 8 >= 7) return 0x29A;
        return i;
    } else {
        for (i = 0; i < 8; i++) {
            if (func_80165E14(i, pos.x)) break;
        }
        if (i == 8) return 0x29A;
        for (; i < 0x40; i += 8) {
            if (func_80165E98(i, pos.z)) return i;
        }
        return 0x29A;
    }
}
