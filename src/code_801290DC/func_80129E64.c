#include "common.h"

extern s32 D_800D6B54;
extern struct { u8 p[0x17]; u8 f17; } D_8012E7C0;
extern void D_80151100();
s32 func_80151160();
s32 func_801517FC();
s32 func_80151864();
s32 func_80151288();
s32 func_80151938();
s32 func_801518E0();
s32 func_8015190C();
s32 func_80151448();
s32 func_801519D4();
s32 func_80151AF4();
s32 func_80151B78();
s32 func_80151C78();

s32 func_80129E64(u8 *arg0, s32 arg1) {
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
                v = func_80151160();
            }
            break;
        case 3:
            if (D_8012E7C0.f17 == 0) {
                v = func_801517FC();
            }
            break;
        case 4:
            if (D_8012E7C0.f17 == 0) {
                v = func_80151864();
            }
            break;
        case 5:
            if (D_8012E7C0.f17 == 0) {
                v = func_80151288();
            }
            break;
        case 6:
            if (D_8012E7C0.f17 == 0) {
                v = func_80151938();
            }
            break;
        case 7:
            if (D_8012E7C0.f17 == 0) {
                v = func_801518E0();
            }
            break;
        case 8:
            if (D_8012E7C0.f17 == 0) {
                v = func_8015190C();
            }
            break;
        case 9:
            if (D_8012E7C0.f17 == 0) {
                v = func_80151448();
            }
            break;
        case 10:
            v = func_801519D4();
            break;
        case 11:
            v = func_80151AF4();
            break;
        case 12:
            v = func_80151B78();
            break;
        case 13:
            v = func_80151C78();
            break;
        case 14:
            break;
        }
        if (v != 0) {
            break;
        }
    }
    return v;
}
