#include "common.h"

extern s32 D_800D6B54;
extern struct { u8 p[0x17]; u8 f17; } D_8012E7C0;
extern void D_80151100();
s32 func_80151160_ovl5();
s32 func_801517FC_ovl5();
s32 func_80151864_ovl5();
s32 func_80151288_ovl5();
s32 func_80151938_ovl5();
s32 func_801518E0_ovl5();
s32 func_8015190C_ovl5();
s32 func_80151448_ovl5();
s32 func_801519D4_ovl5();
s32 func_80151AF4_ovl5();
s32 func_80151B78_ovl5();
s32 func_80151C78_ovl5();

s32 func_80151E94_ovl5(u8 *arg0, s32 arg1) {
    s32 v;
    arg1 = 0;
    v = 0;
    if (D_800D6B54 != 0) {
        return 0;
    }
    for (; arg0[arg1] != 0xF; arg1++) {
        switch (arg0[arg1]) {
        case 1:
            if (D_8012E7C0.f17 == 0) {
                D_80151100();
            }
            break;
        case 2:
            if (D_8012E7C0.f17 == 0) {
                v = func_80151160_ovl5();
            }
            break;
        case 3:
            if (D_8012E7C0.f17 == 0) {
                v = func_801517FC_ovl5();
            }
            break;
        case 4:
            if (D_8012E7C0.f17 == 0) {
                v = func_80151864_ovl5();
            }
            break;
        case 5:
            if (D_8012E7C0.f17 == 0) {
                v = func_80151288_ovl5();
            }
            break;
        case 6:
            if (D_8012E7C0.f17 == 0) {
                v = func_80151938_ovl5();
            }
            break;
        case 8:
            if (D_8012E7C0.f17 == 0) {
                v = func_801518E0_ovl5();
            }
            break;
        case 7:
            if (D_8012E7C0.f17 == 0) {
                v = func_8015190C_ovl5();
            }
            break;
        case 9:
            if (D_8012E7C0.f17 == 0) {
                v = func_80151448_ovl5();
            }
            break;
        case 11:
            v = func_801519D4_ovl5();
            break;
        case 12:
            v = func_80151AF4_ovl5();
            break;
        case 13:
            v = func_80151B78_ovl5();
            break;
        case 14:
            v = func_80151C78_ovl5();
            break;
        case 10:
            break;
        }
        if (v != 0) {
            break;
        }
    }
    return v;
}
