#include "common.h"

extern void func_800BDD98(void);
extern s32 D_800F4D14;
extern s32 D_800D6F50;
extern u32 D_800F4D70[][64];
extern u32 D_800F5770[][64];

void func_800BDF2C(void) {
    s32 i;

    i = 0; do { D_800F5770[D_800D6F50][i] = 0xFFFE7961; D_800F4D70[D_800D6F50][i] = 0; i++; } while (i != 64);
    func_800BDD98();
    D_800F4D14 = 1;
}
