#include "common.h"

extern s32 D_800E9C60[];
extern s32 D_8018E998;
extern s32 D_8018E99C;
extern s32 D_8018E9A0;
extern s32 D_8018E9A4;
extern s32 D_8018E458;
extern s32 D_8018E45C;
extern s32 D_8018E460;
extern s32 D_8018E464;

s32 func_80171868(void) {
    if (D_8018E998 != 0x51 || D_800E9C60[D_8018E458] != 0) {
        return 0;
    }
    if (D_8018E99C != 0x51 || D_800E9C60[D_8018E45C] != 0) {
        return 0;
    }
    if (D_8018E9A0 != 0x51 || D_800E9C60[D_8018E460] != 0) {
        return 0;
    }
    if (D_8018E9A4 != 0x51 || D_800E9C60[D_8018E464] != 0) {
        return 0;
    }
    return 1;
}
