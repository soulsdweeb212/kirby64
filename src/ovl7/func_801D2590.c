#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern void *D_800DEF90[];
extern s32 D_800DFF50[];
extern s32 D_800E0D50[];
extern void func_8000B6BC(s32);
extern void func_800A9864(s32, s32, s32);
extern void func_800A9EA4(s32);
extern void func_800AA018(s32);
extern void func_800AF27C(void);
extern void func_800B1900(u16);
extern void func_800B4D40(void);
#define B 0x1043D

s32 func_801D2590_filler(s32 a, s32 b, s32 c, s32 d) {
    return ((a + b) ^ c) | d;
}

void func_801D2590(s32 arg0) {
    func_800A9864(0x100E5, 99999, 0x10);
    D_800DEF90[*D_8004A7C4] = func_800B4D40;
    D_800DDA90[*D_8004A7C4] = 0x25;
    func_800AA018(0x1064F);
    while (1) {
        switch (D_800DFF50[D_800E0D50[*D_8004A7C4]]) {
        case B + 12:
            func_800A9EA4(0x1064B);
            break;
        case B + 24:
            func_800A9EA4(0x10658);
            break;
        case B + 26:
            func_800AA018(0x1065A);
            func_800AF27C();
            func_800AA018(0x10650);
            while (D_800DFF50[D_800E0D50[*D_8004A7C4]] == 0x10457) {
                func_8000B6BC(1);
            }
            break;
        case B + 0:
            func_800A9EA4(0x1063F);
            break;
        case B + 2:
            func_800A9EA4(0x10641);
            break;
        case B + 4:
            func_800A9EA4(0x10643);
            break;
        case B + 6:
            func_800A9EA4(0x10645);
            break;
        case B + 22:
            func_800A9EA4(0x10656);
            break;
        case B + 8:
            func_800A9EA4(0x10647);
            break;
        case B + 20:
            func_800A9EA4(0x10654);
            break;
        case B + 14:
            func_800A9EA4(0x1064D);
            break;
        case B + 10:
            func_800AA018(0x10649);
            func_800AF27C();
            func_800B1900(*D_8004A7C4);
            break;
        }
        func_8000B6BC(1);
    }
}
