#include "common.h"

/* identical to func_800BDD68 (matched), with its names changed by decompdecomp */
extern void func_8011544C(void);
extern void func_800BD660(void);
extern void func_800BD6E0(void);
extern void func_800BD7FC(void);
extern void func_800BD92C(void);
extern void func_800BDD98(void);
extern s16 D_800D6B30;
extern s32 D_800D6E94;
extern s32 D_800D6EA0;
extern s32 D_800D6EA4;
extern s32 D_800D6EA8;
extern s32 D_800D6EAC;
extern s32 D_800D6EB0;
extern s32 D_800D6EB4;
extern s32 D_800D6EB8;
extern s32 D_800D6EBC;
extern s32 D_800D6EC0;
extern s32 D_800F4D10;
extern s32 D_800F4D14;
extern s32 D_800D6F50;
extern u32 D_800F4D70[];
extern u32 D_800F5770[];

void func_80119F60(void) {
    func_8011544C();
}

void func_800BDD08(void) {
    func_800BD660();
    if (D_800D6B30 != 0) {
        func_800BD6E0();
        if (D_800D6E94 == 0) {
            func_800BD7FC();
        }
        func_800BD92C();
    }
    func_8011544C();
}

void func_800BDD98(void) {
    D_800D6EA8 = -1;
    D_800D6EA0 = 0;
    D_800D6EB0 = 0;
    D_800D6EAC = 0;
    D_800D6EA4 = 0;
    D_800D6EC0 = 0;
    D_800F4D10 = 0;
    D_800D6EBC = 0;
    D_800D6EB8 = 0;
    D_800D6EB4 = 0;
}

void func_800BDF2C(void) {
    u32 *a = (u32*)((u8*)D_800F5770 + (D_800D6F50 << 8));
    u32 *b = (u32*)((u8*)D_800F4D70 + (D_800D6F50 << 8));
    s32 i;
    for (i = 0; i != 64; i += 4) {
        a[0] = 0xFFFE7961; b[0] = 0;
        a[1] = 0xFFFE7961; b[1] = 0;
        a[2] = 0xFFFE7961; b[2] = 0;
        a[3] = 0xFFFE7961; b[3] = 0;
        a += 4; b += 4;
    }
    func_800BDD98();
    D_800F4D14 = 1;
}
