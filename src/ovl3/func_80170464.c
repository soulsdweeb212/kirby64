#include "common.h"

extern s32 func_80172B10(void);
extern f32 *D_800DE350[];
extern s32 D_8018E478[][82];

s32 func_80170464(s32 arg0, s32 arg1) {
    s32 v = D_8018E478[arg0][arg1];
    f32 f;
    switch (func_80172B10()) {
    case 12:
        f = D_800DE350[v][0x10] + 24.0f;
        if (f > 172.0f) {
            f -= 172.0f;
        }
        if ((f >= 0.0f && f <= 88.0f) || (f >= 154.0f && f <= 172.0f)) {
            return 1;
        }
        return 0;
    case 4:
    case 5:
    case 10:
    case 19:
    case 21:
    case 22:
    case 24:
        return 0;
    case 6:
    case 7:
    case 8:
    case 9:
    case 11:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 20:
    case 23:
    default:
        return 1;
    }
}
