#include "common.h"

extern s32 func_800AEA64(s32, s32, s32);
extern s32 func_800AEC08(s32, s32, s32);
extern s32 func_800AEC70(s32, s32, s32);
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];

void func_8017C6C8(void) {
    s32 i;
    s32 j;
    s32 id;

    D_800E98E0[func_800AEA64(0xA, 0, 0x70)] = 6;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            id = func_800AEC08(0xA, 0, 0x70);
            D_800E98E0[id] = 5;
            D_800E9AA0[id] = i;
            D_800E9C60[id] = j;
        }
    }
    for (i = 0; i < 4; i++) {
        id = func_800AEC70(0xA, 0, 0x70);
        D_800E98E0[id] = 4;
        D_800E9AA0[id] = i;
    }
}
