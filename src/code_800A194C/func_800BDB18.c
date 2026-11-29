#include "common.h"

void func_800BC258(s32);
void func_800BD0E8(u32, s32);
void func_800BD2F4(s32);
extern s32 D_800BE4FC;
extern s32 D_800BE508;
extern f32 D_800D6E50;
extern s32 D_800D6E60;
extern u32 D_800D6E8C;
extern s32 D_800D6E98;
extern u32 D_800D6EA4;
extern s32 D_800D6EB0;

void func_800BDB18(void) {
    u32 i;

    while (D_800D6E60 >= 30) {
        D_800D6E60 -= 30;
        func_800BC258(1);
    }
    if (D_800BE508 != 0 || D_800BE4FC != 0) {
        for (i = 0; i < (u32)D_800D6E50; i++) {
            func_800BD0E8(i, 1);
        }
        D_800D6E8C = D_800D6EA4 = (u32)D_800D6E50;
    }
    func_800BD2F4(D_800D6E60);
    D_800D6E98 = D_800D6EB0 = D_800D6E60;
}
