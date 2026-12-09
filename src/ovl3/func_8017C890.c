#include "common.h"

extern u8 D_8018ED00;
extern s32 D_8018ED04, D_8018ED08, D_8018ED0C, D_8018ED10;
extern s32 D_8018ED18[4];
extern u8 D_8018ED38[4];
extern f32 D_8018ED40[4];
extern s32 D_800D71E0;
extern f32 D_80189224;

void func_8017C890(void) {
    s32 i;
    D_8018ED00 = 0;
    D_8018ED04 = 0;
    D_8018ED08 = D_800D71E0;
    D_8018ED0C = 0;
    D_8018ED10 = 0;
    for (i = 0; i < 4; i++) {
        D_8018ED38[i] = (i != 0);
        D_8018ED18[i] = 0;
        D_8018ED40[i] = D_80189224;
    }
}
