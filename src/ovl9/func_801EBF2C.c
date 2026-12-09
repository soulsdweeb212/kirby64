#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9C60[];
extern char D_801F457C;
extern f32 D_800E3210[], D_800E3750[];
extern s32 D_800E8920[], D_800E9E20[];
extern f32 D_801F4B84;
extern s32 D_800DDC50[];
extern f32 D_800E6A10[];
void func_800A447C(s32, s32, void *);
s32 func_801A0D74(s32);
void func_801E6030(void);
void func_8019BE9C(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);

void func_801E8AF8(s32 arg0);

void func_801EBF2C(s32 a) {
    if (D_800E9E20[*D_8004A7C4] != 0) {
        D_800E3210[*D_8004A7C4] = -D_800E3210[*D_8004A7C4];
        D_800E8920[*D_8004A7C4] = 0;
    } else {
        D_800E3210[*D_8004A7C4] = -D_800E3210[*D_8004A7C4] * D_801F4B84;
        D_800E3750[*D_8004A7C4] = -0.5f;
        D_800E8920[*D_8004A7C4] = 0;
    }
}


