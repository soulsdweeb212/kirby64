#include "common.h"

extern s32 func_800AEC70(s32, s32, s32);
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];

void func_80157CF0(void) {
    s32 i;
    s32 id;

    for (i = 0; i < 3; i++) {
        id = func_800AEC70(1, 0, 0x70);
        D_800E9AA0[id] = 2;
        D_800E9C60[id] = i;
        id = func_800AEC70(1, 0, 0x70);
        D_800E9AA0[id] = 4;
        D_800E9C60[id] = i;
        id = func_800AEC70(1, 0, 0x70);
        D_800E9AA0[id] = 3;
        D_800E9C60[id] = i;
        id = func_800AEC70(1, 0, 0x70);
        D_800E9AA0[id] = 8;
        D_800E9C60[id] = i;
    }
}
