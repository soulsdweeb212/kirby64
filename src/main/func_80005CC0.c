#include "common.h"

extern s32 D_8004A438;
extern s32 D_8004A43C;
extern s32 D_8004A440;
extern s32 D_8004A450;
extern u16 D_8004A444;
extern s32 func_80005C64(s32);
extern s32 func_800057AC(void);
extern void func_80005A98(s32, s32, s32, s32, s32, s32, s32);

void func_80005CC0(s32 arg0, s32 arg1) {
    s32 k;

    if (arg0 == 0) {
        k = D_8004A444;
        if (D_8004A440 == TRUE) {
            switch (k) {
                case 0:
                    k = 2;
                    break;
                case 1:
                    k = 3;
                    break;
                case 12:
                    k = 14;
                    break;
                case 13:
                    k = 15;
                    break;
            }
        }
    } else {
        k = func_80005C64(arg0);
    }
    switch (k) {
        case 1:
        case 3:
        case 5:
        case 7:
        case 9:
        case 13:
        case 15:
            func_80005A98(func_800057AC(), 0, k, D_8004A450, arg1, 0, 0);
            break;
        case 0:
        case 2:
        case 4:
        case 6:
        case 8:
        case 12:
        case 14:
            func_80005A98(func_800057AC(), 0, k, D_8004A450, arg1, D_8004A438, D_8004A43C);
            break;
    }
}
