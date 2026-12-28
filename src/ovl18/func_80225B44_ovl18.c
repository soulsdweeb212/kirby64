#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E6A10[];
extern s32 D_800E9560[];

void func_800AA018(s32);

void func_80225B44_ovl18(void) {
    D_800E6A10[*D_8004A7C4] = -1.0f;
    switch (D_800E9560[*D_8004A7C4]) {
    case 0:
    case 1:
        func_800AA018(0x1023F);
        break;
    case 2:
        func_800AA018(0x10241);
        break;
    case 3:
    case 4:
        D_800E6A10[*D_8004A7C4] = 1.0f;
        func_800AA018(0x10240);
        break;
    }
}
