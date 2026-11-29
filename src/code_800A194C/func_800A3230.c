#include "common.h"

typedef struct { u8 a, b, c; } E800A3230;
void func_800A6B20(s32);
void func_800A74D8(void);
void func_800B9C50(s32);
s32 func_800B9F50(u8);
void func_800B9F90(u8, s32);
void func_80154D60(u8, s32);
extern E800A3230 D_800BE400[][2];
extern s32 D_800BE500;
extern s32 D_800BE504;
extern s32 D_800BE508;
extern s32 D_800BE534;
extern s32 D_800D6B88;

void func_800A3230(void) {
    s32 i;

    if (D_800BE500 == 0) {
        for (i = 0; i < 2; i++) {
            if (D_800BE508 == D_800BE400[D_800BE504][i].a && D_800BE534 == D_800BE400[D_800BE504][i].b &&
                func_800B9F50(D_800BE400[D_800BE504][i].c) == 0) {
                func_800A74D8();
                func_800B9F90(D_800BE400[D_800BE504][i].c, D_800D6B88);
                func_800B9C50(D_800D6B88);
                func_800A6B20(4);
                func_80154D60(D_800BE400[D_800BE504][i].c, 2);
            }
        }
    }
}
