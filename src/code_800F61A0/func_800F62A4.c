#include "common.h"

extern u32 D_800BE4F8;
extern s32 D_800BE4F0, D_800D6B24, D_800D6B58, D_800D6F38, D_800D6F3C;
extern u16 D_800D6F42;
extern void func_80020C88(void);
extern void func_800A5744(s32, s32, s32);
extern void func_800A5A14(s32, s32, s32);
extern void func_800A74D8(void);
extern void func_800BB98C(s32, s32);
extern s32 func_800F8560(void);
extern void func_8011CFE0(void);

void func_800F62A4(s32 arg0) {
    s32 mask;
    switch (D_800BE4F8) {
    case 0:
        if (D_800D6B24 == 0) {
            func_80020C88();
            func_800A5744(0, 0, 0);
            func_800A5A14(0, 0x10, 2);
        }
        break;
    case 1:
        if (D_800D6B24 == 0) {
            if (func_800F8560() == 2) {
                func_800BB98C(3, 2);
            } else {
                func_800BB98C(1, 2);
            }
        }
        break;
    case 2:
        if (D_800D6B24 == 0) {
            if (D_800BE4F0 == 0x21) {
                func_800A5744(0, 0, 0);
                func_800A5A14(0, 1, 2);
            } else {
                func_800A5744(0xFF, 0xFF, 0xFF);
                func_800A5A14(0, 1, 2);
            }
        }
        break;
    case 3:
        if (--D_800D6B58 == 0) {
            func_8011CFE0();
            func_800A74D8();
            func_800A5744(0, 0, 0);
            func_800A5A14(0, 0x10, 2);
        }
        break;
    case 4:
        if (D_800D6F3C >= 2) {
            if (D_800D6F3C == 4) {
                mask = 0x1000;
            } else {
                mask = 0x9000;
            }
            if (D_800D6F42 & mask) {
                if (D_800D6B24 == 0) {
                    D_800BE4F8 = 0;
                    func_800A5744(0, 0, 0);
                    func_800A5A14(0, 0x40, 2);
                    D_800D6F38 = 0;
                }
            }
        }
        break;
    case 5:
    case 6:
    case 7:
        D_800D6F38 = 0;
        break;
    }
}
