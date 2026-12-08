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

void func_801EBF2C(s32 a);

void func_801E2EF0(s32 a);

void func_801E2E78(s32 a) {
    D_800E6A10[*D_8004A7C4] = -1.0f;
    func_800A9864(0x1008D, 0x23, 0x10);
    func_800AA018(0x10521);
    D_800DDC50[*D_8004A7C4] = 0;
}
