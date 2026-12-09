#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern void *D_800DEF90[];
extern s32 D_800DFF50[];
extern s32 D_800E0D50[];
extern void func_800B4B9C(void);
extern void func_8000B6BC(s32);
extern void func_800A9864(s32, s32, s32);
extern void func_800A9EA4(s32);
extern void func_800AA018(s32);
extern void func_800AF27C(void);
extern void func_800B1900(u16);

s32 func_801D23EC_filler(s32 a, s32 b) {
    return a + b + 1;
}

void func_801D23EC(s32 arg0) {
    func_800A9864(0x100E4, 99999, 0x10);
    D_800DEF90[*D_8004A7C4] = func_800B4B9C;
    D_800DDA90[*D_8004A7C4] = 0x25;
    func_800AA018(0x10638);
    while (1) {
        switch (D_800DFF50[D_800E0D50[*D_8004A7C4]]) {
        case 0x10434:
            func_800A9EA4(0x10637);
            break;
        case 0x10438:
            func_800A9EA4(0x1063C);
            break;
        case 0x10439:
            func_800A9EA4(0x1063D);
            func_800AF27C();
            func_800B1900(*D_8004A7C4);
            break;
        default:
            func_800B1900(*D_8004A7C4);
            break;
        }
        func_8000B6BC(1);
    }
}
